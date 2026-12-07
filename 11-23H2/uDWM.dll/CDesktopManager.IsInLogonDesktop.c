/*
 * XREFs of ?IsInLogonDesktop@CDesktopManager@@SA_NXZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 */

bool CDesktopManager::IsInLogonDesktop(void)
{
  unsigned __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  GetDesktopID(1LL, (__int64)&v1);
  return CDesktopManager::IsLogonDesktop(v1);
}
