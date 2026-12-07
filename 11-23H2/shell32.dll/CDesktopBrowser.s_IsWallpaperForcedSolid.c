/*
 * XREFs of ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ
 * Callers:
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

bool CDesktopBrowser::s_IsWallpaperForcedSolid(void)
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
  return pvParam != 0;
}
