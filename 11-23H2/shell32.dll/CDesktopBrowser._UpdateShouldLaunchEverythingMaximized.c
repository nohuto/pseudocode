/*
 * XREFs of ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 * Callees:
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ
 *     ?IsLowMemory@DeviceCapabilitiesW@Internal@Windows@@YA_NXZ
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z
 */

void __fastcall CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(HWND *this, float a2)
{
  Windows::Internal::DeviceCapabilitiesW *v3; // rcx
  __int64 v4; // rbx
  Windows::Internal::DeviceCapabilitiesW *v5; // rcx
  const unsigned __int16 *v6; // r8

  v4 = 1LL;
  if ( GetSystemMetrics(80) != 1
    || !Windows::Internal::DeviceCapabilitiesW::IsLowMemory(v3)
    || !Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(v5, a2, v6) )
  {
    v4 = 2LL;
  }
  SetPropW(this[18], (LPCWSTR)0x464, (HANDLE)v4);
  CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
}
