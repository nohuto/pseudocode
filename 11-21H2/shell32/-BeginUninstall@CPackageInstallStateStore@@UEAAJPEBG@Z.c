/*
 * XREFs of ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1804704E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x180471A84 (-_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x180471B1C (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::BeginUninstall(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2)
{
  int v3; // eax
  CPackageInstallStateStore *v4; // rcx
  unsigned int v5; // ebx
  bool v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v3 = CPackageInstallStateStore::_WriteUninstallationState(this, a2, 0, &v7);
  v5 = v3;
  if ( v3 < 0 || v7 )
    CPackageInstallStateStore::_LogUninstallStateChange(v4, a2, v3, 0);
  return v5;
}
