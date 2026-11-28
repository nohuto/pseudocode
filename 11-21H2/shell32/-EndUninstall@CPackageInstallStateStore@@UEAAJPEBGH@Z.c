/*
 * XREFs of ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x1804708A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x180471A84 (-_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x180471B1C (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::EndUninstall(CPackageInstallStateStore *this, const unsigned __int16 *a2)
{
  CPackageInstallStateStore *v3; // rcx
  int v4; // ebx
  bool v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  v4 = CPackageInstallStateStore::_WriteUninstallationState(this, a2, 1, &v6);
  if ( v4 < 0 || v6 )
    CPackageInstallStateStore::_LogUninstallStateChange(v3, a2, v4, 1);
  return (unsigned int)v4;
}
