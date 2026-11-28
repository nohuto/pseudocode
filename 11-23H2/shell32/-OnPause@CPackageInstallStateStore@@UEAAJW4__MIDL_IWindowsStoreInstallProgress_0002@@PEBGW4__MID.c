/*
 * XREFs of ?OnPause@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@@Z @ 0x1804FF480
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4PACKAGE_INSTALLATION_STATE@@I_NW4STATE_CHANGE_REASON@1@@Z @ 0x1801CBC90 (-_WriteInstallationStateOnlyIfInstall@CPackageInstallStateStore@@AEAAJW4__MIDL_IWindowsStoreInst.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnPause(__int64 a1, int a2, const WCHAR *a3)
{
  return CPackageInstallStateStore::_WriteInstallationStateOnlyIfInstall(a1, a2, a3, 2u, 0, 0);
}
