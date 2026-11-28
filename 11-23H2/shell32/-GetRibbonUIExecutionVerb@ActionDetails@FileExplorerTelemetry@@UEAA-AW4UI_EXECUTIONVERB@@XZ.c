/*
 * XREFs of ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UEAA?AW4UI_EXECUTIONVERB@@XZ @ 0x18036E160
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z @ 0x180367E18 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ @ 0x1801B1FF2 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ.c)
 */

__int64 __fastcall FileExplorerTelemetry::ActionDetails::GetRibbonUIExecutionVerb(
        FileExplorerTelemetry::ActionDetails *this)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((unsigned int *)this + 44);
}
