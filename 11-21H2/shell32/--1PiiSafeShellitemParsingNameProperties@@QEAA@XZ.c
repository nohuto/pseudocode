/*
 * XREFs of ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ @ 0x180220850
 * Callers:
 *     _FileExplorerTelemetry::FolderViewModeAndImageSize__::_1_::dtor$1 @ 0x180152997 (_FileExplorerTelemetry--FolderViewModeAndImageSize__--_1_--dtor$1.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$6 @ 0x180152A15 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$6.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$7 @ 0x180152A27 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$7.c)
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0 @ 0x180152A39 (_PiiSafeShellitemParsingNameProperties--PiiSafeShellitemParsingNameProperties_--_1_--dtor$0.c)
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0_0 @ 0x180152A4B (_PiiSafeShellitemParsingNameProperties--PiiSafeShellitemParsingNameProperties_--_1_--dtor$0_0.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$9 @ 0x180221C45 (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$9.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$10 @ 0x180221C51 (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$10.c)
 *     _FileExplorerTelemetry::FolderCalculatedTypeAndItemCount__::_1_::dtor$2 @ 0x1804E1B56 (_FileExplorerTelemetry--FolderCalculatedTypeAndItemCount__--_1_--dtor$2.c)
 * Callees:
 *     ??1PathPiiProperties@@QEAA@XZ @ 0x1800B8BEC (--1PathPiiProperties@@QEAA@XZ.c)
 */

void __fastcall PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(void **this)
{
  PathPiiProperties::~PathPiiProperties(this + 9);
  PathProperties::~PathProperties(this);
}
