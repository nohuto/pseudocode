/*
 * XREFs of ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ @ 0x1802BADBC
 * Callers:
 *     _FileExplorerTelemetry::FolderViewModeAndImageSize__::_1_::dtor$1 @ 0x1801873B3 (_FileExplorerTelemetry--FolderViewModeAndImageSize__--_1_--dtor$1.c)
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0 @ 0x1801873C5 (_PiiSafeShellitemParsingNameProperties--PiiSafeShellitemParsingNameProperties_--_1_--dtor$0.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$6 @ 0x180187443 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$6.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$7 @ 0x180187455 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$7.c)
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0_0 @ 0x180187467 (_PiiSafeShellitemParsingNameProperties--PiiSafeShellitemParsingNameProperties_--_1_--dtor$0_0.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$10 @ 0x180368BD2 (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$10.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$11 @ 0x180368BDE (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$11.c)
 *     _FileExplorerTelemetry::FolderCalculatedTypeAndItemCount__::_1_::dtor$2 @ 0x18057B20B (_FileExplorerTelemetry--FolderCalculatedTypeAndItemCount__--_1_--dtor$2.c)
 * Callees:
 *     ??1PathPiiProperties@@QEAA@XZ @ 0x1800B1814 (--1PathPiiProperties@@QEAA@XZ.c)
 */

void __fastcall PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(void **this)
{
  PathPiiProperties::~PathPiiProperties(this + 11);
  PathProperties::~PathProperties(this);
}
