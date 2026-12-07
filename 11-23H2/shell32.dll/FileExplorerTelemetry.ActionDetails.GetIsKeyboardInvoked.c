/*
 * XREFs of ?GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetry@@UEAA_NXZ
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ
 */

bool __fastcall FileExplorerTelemetry::ActionDetails::GetIsKeyboardInvoked(FileExplorerTelemetry::ActionDetails *this)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((_BYTE *)this + 184);
}
