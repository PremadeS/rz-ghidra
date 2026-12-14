// SPDX-FileCopyrightText: 2019-2021 Florian Märkl <info@florianmaerkl.de>
// SPDX-License-Identifier: LGPL-3.0-or-later

#include "RzGhidraDecompiler.h"
#include "RzGhidraPlugin.h"

#include <CutterApplication.h>

void RzGhidraPlugin::setupPlugin()
{
}

void RzGhidraPlugin::setupInterface(MainWindow *)
{
}

void RzGhidraPlugin::registerDecompilers()
{
	static_cast<CutterApplication *>(qApp)->registerDecompiler(new RzGhidraDecompiler(qApp));
}
