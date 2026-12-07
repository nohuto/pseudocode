/*
 * XREFs of ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ
 * Callers:
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$10
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$11
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$6
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$7
 *     _FileExplorerTelemetry::FolderCalculatedTypeAndItemCount__::_1_::dtor$2
 *     _FileExplorerTelemetry::FolderViewModeAndImageSize__::_1_::dtor$1
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0_0
 * Callees:
 *     ??1PathPiiProperties@@QEAA@XZ
 *     ??1PathProperties@@QEAA@XZ
 */

void __fastcall PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(void **this)
{
  PathPiiProperties::~PathPiiProperties(this + 11);
  PathProperties::~PathProperties(this);
}
