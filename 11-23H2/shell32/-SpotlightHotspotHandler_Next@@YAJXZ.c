/*
 * XREFs of ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x180601F80
 * Callers:
 *     _lambda_64f38fb71d7311f22065a74329b84cd1_::operator() @ 0x1801229A0 (_lambda_64f38fb71d7311f22065a74329b84cd1_--operator().c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800BE6AC (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?SpotlightSwitchedToNextCreative@DesktopWallpaperTelemetry@@SAXXZ @ 0x18050A19C (-SpotlightSwitchedToNextCreative@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x18050A628 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuIrisBeacons@@@details@wil@@QEAA_NXZ @ 0x18050A670 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuIrisBe.c)
 *     ?ActiveWallpaperIndex@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1805FCCAC (-ActiveWallpaperIndex@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@.c)
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x1805FD1A8 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1805FDC44 (-GetDesktopSpotlightExtension@@YA-AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?WallpaperCount@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x180602248 (-WallpaperCount@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesk.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SpotlightHotspotHandler_Next(void)
{
  unsigned int active; // ebx
  unsigned int v1; // ebx
  signed int v2; // eax
  __int64 v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  wil *v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    GetDesktopSpotlightExtension(&v8);
    active = winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::ActiveWallpaperIndex(&v8);
    if ( active >= (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount(&v8)
                 - 1 )
      v1 = 0;
    else
      v1 = active + 1;
    DesktopWallpaperTelemetry::TraceLoggingInfo("SpotlightHotspotHandler_Next image %d", v1);
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, v1);
    if ( v2 < 0 )
      winrt::throw_hresult(v2);
    DesktopWallpaperTelemetry::SpotlightSwitchedToNextCreative(v3);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuIrisBeacons>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuIrisBeacons>::GetImpl'::`2'::impl) )
    {
      v7 = v8;
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v7);
      DesktopSpotlightReportAction(&v7, L"Next");
    }
    if ( v8 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v8);
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4A6,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v4);
    return (unsigned int)wil::ResultFromCaughtException(v6);
  }
  return result;
}
