/*
 * XREFs of ?GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ActionProperties@2@XZ @ 0x18036C7D0
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z @ 0x180367E18 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ @ 0x1801B1FF2 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ.c)
 */

__int64 __fastcall FileExplorerTelemetry::ActionDetails::GetActionProperties(unsigned int *a1)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetry::ActionDetails *)a1);
  return a1[2];
}
