/*
 * XREFs of ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 *     ?GetSpotlightIconDynamicText@@YA?AUhstring@winrt@@AEAU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@2@@Z
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
        __int64 *a1,
        unsigned int *a2)
{
  __int64 v2; // rcx
  signed int v3; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  v5[0] = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v2 + 64LL))(v2, *a2, v5);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  return v5[0];
}
