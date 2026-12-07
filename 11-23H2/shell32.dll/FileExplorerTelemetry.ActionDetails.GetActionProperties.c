/*
 * XREFs of ?GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ActionProperties@2@XZ
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ
 */

__int64 __fastcall FileExplorerTelemetry::ActionDetails::GetActionProperties(unsigned int *a1)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetry::ActionDetails *)a1);
  return a1[2];
}
