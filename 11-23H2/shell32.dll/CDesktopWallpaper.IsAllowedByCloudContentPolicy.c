/*
 * XREFs of ?IsAllowedByCloudContentPolicy@CDesktopWallpaper@@AEAA_NPEBG0_N@Z
 * Callers:
 *     ?IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

bool __fastcall CDesktopWallpaper::IsAllowedByCloudContentPolicy(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int IsPolicySetByMobileDeviceManager; // eax
  int PolicyInt; // eax
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(
                                       (__int64)L"Experience",
                                       (__int64)a2,
                                       (__int64)&pvData);
  if ( IsPolicySetByMobileDeviceManager < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3388LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
  }
  if ( pvData )
  {
    pvData = 0;
    PolicyInt = PolicyManager_GetPolicyInt((__int64)L"Experience", (__int64)a2, (__int64)&pvData);
    if ( PolicyInt < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3381LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)PolicyInt);
    }
    return pvData > 0;
  }
  else
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
      a3,
      0x10u,
      0LL,
      &pvData,
      &pcbData);
    return pvData == 0;
  }
}
