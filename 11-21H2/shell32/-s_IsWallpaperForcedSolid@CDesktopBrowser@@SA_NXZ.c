/*
 * XREFs of ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x1800584DC
 * Callers:
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x18005833C (--0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x180533714 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

bool CDesktopBrowser::s_IsWallpaperForcedSolid(void)
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
  return pvParam != 0;
}
