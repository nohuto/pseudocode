/*
 * XREFs of ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x180602714
 * Callers:
 *     _lambda_64f38fb71d7311f22065a74329b84cd1_::operator() @ 0x180121340 (_lambda_64f38fb71d7311f22065a74329b84cd1_--operator().c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x180509350 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800BF23C (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x18050ACB8 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x1805FDBA8 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1805FE644 (-GetDesktopSpotlightExtension@@YA-AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SpotlightHotspotHandler_Action(const unsigned __int16 *a1)
{
  const char *v2; // r9
  __int64 result; // rax
  wil *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  DesktopWallpaperTelemetry::TraceLoggingInfo("SpotlightHotspotHandler_Action=%ws", a1);
  try
  {
    GetDesktopSpotlightExtension(&v6);
    v5 = v6;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v5);
    DesktopSpotlightReportAction(&v5, a1);
    if ( v6 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v6);
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4B7,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v2);
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
