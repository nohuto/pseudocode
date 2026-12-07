/*
 * XREFs of ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UEAAIXZ
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ
 */

__int64 __fastcall FileExplorerTelemetry::ActionDetails::GetRibbonCommandId(FileExplorerTelemetry::ActionDetails *this)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((unsigned int *)this + 43);
}
