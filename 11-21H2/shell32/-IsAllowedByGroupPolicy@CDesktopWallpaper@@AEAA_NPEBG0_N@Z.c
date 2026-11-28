/*
 * XREFs of ?IsAllowedByGroupPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z @ 0x180124CEC
 * Callers:
 *     ?IsAllowedByCloudContentPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z @ 0x180124C60 (-IsAllowedByCloudContentPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

bool __fastcall CDesktopWallpaper::IsAllowedByGroupPolicy(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // [rsp+40h] [rbp-18h] BYREF
  DWORD v5; // [rsp+44h] [rbp-14h] BYREF

  v4 = 0;
  v5 = 4;
  RegGetValueW(HKEY_CURRENT_USER, L"Software\\Policies\\Microsoft\\Windows\\CloudContent", a3, 0x10u, 0LL, &v4, &v5);
  return v4 == 0;
}
