/*
 * XREFs of ?GetSpotlightIconDynamicText@@YA?AUhstring@winrt@@AEAU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@2@@Z @ 0x18014FD88
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1805FF298 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18002CF00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006A970 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18011D680 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z @ 0x180270198 (--$-0Uhstring@winrt@@$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBU.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180276C64 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18027F1D8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18027F228 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180367E0C (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x180600174 (-HasKey@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@W4WallpaperAttribute@Deskt.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x180601790 (-Lookup@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@W4WallpaperAttribute@Deskt.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall GetSpotlightIconDynamicText(void *a1, __int64 a2)
{
  char v4; // r14
  __int64 v5; // rax
  const WCHAR *v6; // rdx
  char v7; // si
  _QWORD *v8; // rax
  const WCHAR *v9; // rdx
  _QWORD *v10; // rax
  int v12; // [rsp+30h] [rbp-19h] BYREF
  int v13; // [rsp+34h] [rbp-15h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-11h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-1h]
  __int64 v16; // [rsp+50h] [rbp+7h]
  void *v17; // [rsp+58h] [rbp+Fh] BYREF
  int v18; // [rsp+60h] [rbp+17h]
  LPCWSTR lpStringSource[2]; // [rsp+68h] [rbp+1Fh] BYREF
  unsigned __int64 v20; // [rsp+78h] [rbp+2Fh]
  unsigned __int64 v21; // [rsp+80h] [rbp+37h]

  v17 = a1;
  v4 = 0;
  v18 = 0;
  v13 = 3;
  v5 = winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
         a2,
         &v17,
         &v13);
  std::wstring::wstring(lpStringSource, v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
  v6 = (const WCHAR *)lpStringSource;
  if ( v21 >= 8 )
    v6 = lpStringSource[0];
  v7 = 1;
  if ( FindStringOrdinal(0x400000u, v6, -1, L"\r\n", -1, 1) < 0 )
    goto LABEL_10;
  v8 = std::wstring::substr((__int64)lpStringSource, v14, 0LL);
  std::wstring::operator=(lpStringSource, v8);
  std::wstring::_Tidy_deallocate(v14);
  if ( v20 <= 0x24 )
    goto LABEL_5;
  v9 = (const WCHAR *)lpStringSource;
  if ( v21 >= 8 )
    v9 = lpStringSource[0];
  if ( FindStringOrdinal(0x400000u, v9, -1, L",", -1, 1) >= 0
    && (v10 = std::wstring::substr((__int64)lpStringSource, v14, 0LL),
        std::wstring::operator=(lpStringSource, v10),
        std::wstring::_Tidy_deallocate(v14),
        v20 <= 0x24) )
  {
LABEL_5:
    std::wstring::operator std::basic_string_view<unsigned short>(lpStringSource, v14);
    winrt::hstring::hstring(a1, v14);
  }
  else
  {
LABEL_10:
    v12 = 14;
    if ( !(unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                             a2,
                             &v12)
      || (v12 = 14,
          LOWORD(v13) = (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                                           a2,
                                           &v12),
          v14[0] = 0LL,
          v15 = 0LL,
          v16 = 7LL,
          std::wstring::assign(v14),
          v4 = 2,
          v15 > 0x24) )
    {
      v7 = 0;
    }
    if ( (v4 & 2) != 0 )
      std::wstring::_Tidy_deallocate(v14);
    v12 = 14;
    if ( !v7 )
      v12 = 2;
    winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
      a2,
      a1,
      &v12);
  }
  std::wstring::_Tidy_deallocate(lpStringSource);
  return a1;
}
