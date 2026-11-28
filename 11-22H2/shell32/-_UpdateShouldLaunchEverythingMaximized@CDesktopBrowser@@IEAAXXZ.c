/*
 * XREFs of ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x18006F6D8
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x18006F2B4 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18007D28C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ?IsLowMemory@DeviceCapabilitiesW@Internal@Windows@@YA_NXZ @ 0x18006F7A8 (-IsLowMemory@DeviceCapabilitiesW@Internal@Windows@@YA_NXZ.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1805CC48C (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 */

void __fastcall CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(HWND *this)
{
  Windows::Internal::DeviceCapabilitiesW *v2; // rcx
  __int64 v3; // rbx

  v3 = 1LL;
  if ( GetSystemMetrics(80) != 1
    || !Windows::Internal::DeviceCapabilitiesW::IsLowMemory(v2)
    || !(unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet() )
  {
    v3 = 2LL;
  }
  SetPropW(this[18], (LPCWSTR)0x464, (HANDLE)v3);
  CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
}
