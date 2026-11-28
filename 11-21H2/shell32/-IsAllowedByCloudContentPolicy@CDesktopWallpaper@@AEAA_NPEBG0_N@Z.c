/*
 * XREFs of ?IsAllowedByCloudContentPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z @ 0x180124C60
 * Callers:
 *     ?IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ @ 0x180130734 (-IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsAllowedByGroupPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z @ 0x180124CEC (-IsAllowedByGroupPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z.c)
 *     ?IsAllowedByMDM@CDesktopWallpaper@@AEAA_NPEBG0@Z @ 0x180124D68 (-IsAllowedByMDM@CDesktopWallpaper@@AEAA_NPEBG0@Z.c)
 */

bool __fastcall CDesktopWallpaper::IsAllowedByCloudContentPolicy(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int IsPolicySetByMobileDeviceManager; // eax
  const unsigned __int16 *v6; // rdx
  CDesktopWallpaper *v7; // rcx
  bool v8; // r9
  int v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(L"Experience", a2, &v10);
  if ( IsPolicySetByMobileDeviceManager < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAE6,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
  if ( v10 )
    return CDesktopWallpaper::IsAllowedByMDM(v7, v6, a2);
  else
    return CDesktopWallpaper::IsAllowedByGroupPolicy(v7, v6, a3, v8);
}
