/*
 * XREFs of ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ @ 0x1802BAF5C
 * Callers:
 *     _FileExplorerTelemetry::FolderViewModeAndImageSize__::_1_::dtor$1 @ 0x1801850C6 (_FileExplorerTelemetry--FolderViewModeAndImageSize__--_1_--dtor$1.c)
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0 @ 0x1801850D8 (_PiiSafeShellitemParsingNameProperties--PiiSafeShellitemParsingNameProperties_--_1_--dtor$0.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$6 @ 0x180185156 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$6.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$7 @ 0x180185168 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$7.c)
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0_0 @ 0x18018517A (_PiiSafeShellitemParsingNameProperties--PiiSafeShellitemParsingNameProperties_--_1_--dtor$0_0.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$10 @ 0x1803693D2 (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$10.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$11 @ 0x1803693DE (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$11.c)
 *     _FileExplorerTelemetry::FolderCalculatedTypeAndItemCount__::_1_::dtor$2 @ 0x18057BAEB (_FileExplorerTelemetry--FolderCalculatedTypeAndItemCount__--_1_--dtor$2.c)
 * Callees:
 *     ??1PathPiiProperties@@QEAA@XZ @ 0x180076820 (--1PathPiiProperties@@QEAA@XZ.c)
 */

void __fastcall PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(void **this)
{
  PathPiiProperties::~PathPiiProperties((PathPiiProperties *)(this + 11));
  PathProperties::~PathProperties(this);
}
