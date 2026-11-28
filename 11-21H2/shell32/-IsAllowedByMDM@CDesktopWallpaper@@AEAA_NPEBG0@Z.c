/*
 * XREFs of ?IsAllowedByMDM@CDesktopWallpaper@@AEAA_NPEBG0@Z @ 0x180124D68
 * Callers:
 *     ?IsAllowedByCloudContentPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z @ 0x180124C60 (-IsAllowedByCloudContentPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

bool __fastcall CDesktopWallpaper::IsAllowedByMDM(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int PolicyInt; // eax
  int v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"Experience", a3, &v5);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xADF,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)PolicyInt);
  return v5 > 0;
}
