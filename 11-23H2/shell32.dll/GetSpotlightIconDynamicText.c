/*
 * XREFs of ?GetSpotlightIconDynamicText@@YA?AUhstring@winrt@@AEAU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@2@@Z
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
volatile signed __int32 *__fastcall GetSpotlightIconDynamicText(volatile signed __int32 *a1, __int64 *a2)
{
  char v4; // r14
  __int64 *v5; // rax
  const WCHAR *p_lpStringSource; // rdx
  char v7; // si
  int StringOrdinal; // eax
  __int64 v9; // rax
  const WCHAR *v10; // rdx
  int v11; // eax
  __int64 v12; // rax
  unsigned int v14; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-15h] BYREF
  char v16[16]; // [rsp+38h] [rbp-11h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-1h]
  __int64 v18; // [rsp+50h] [rbp+7h]
  volatile signed __int32 *v19; // [rsp+58h] [rbp+Fh] BYREF
  int v20; // [rsp+60h] [rbp+17h]
  __int128 lpStringSource; // [rsp+68h] [rbp+1Fh] BYREF
  unsigned __int64 v22; // [rsp+78h] [rbp+2Fh]
  unsigned __int64 v23; // [rsp+80h] [rbp+37h]

  v19 = a1;
  v4 = 0;
  v20 = 0;
  v15 = 3;
  v5 = (__int64 *)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                    a2,
                    &v19,
                    &v15);
  std::wstring::wstring(&lpStringSource, v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
  p_lpStringSource = (const WCHAR *)&lpStringSource;
  if ( v23 >= 8 )
  {
    p_lpStringSource = (const WCHAR *)lpStringSource;
  }
  v7 = 1;
  StringOrdinal = FindStringOrdinal(0x400000u, p_lpStringSource, -1, L"\r\n", -1, 1);
  if ( StringOrdinal < 0 )
  {
    goto LABEL_10;
  }
  v9 = std::wstring::substr(&lpStringSource, (__int64)v16, 0LL, StringOrdinal);
  std::wstring::operator=(&lpStringSource, v9);
  std::wstring::_Tidy_deallocate((__int64)v16);
  if ( v22 <= 0x24 )
  {
    goto LABEL_5;
  }
  v10 = (const WCHAR *)&lpStringSource;
  if ( v23 >= 8 )
  {
    v10 = (const WCHAR *)lpStringSource;
  }
  v11 = FindStringOrdinal(0x400000u, v10, -1, L",", -1, 1);
  if ( v11 >= 0
    && (v12 = std::wstring::substr(&lpStringSource, (__int64)v16, 0LL, v11),
        std::wstring::operator=(&lpStringSource, v12),
        std::wstring::_Tidy_deallocate((__int64)v16),
        v22 <= 0x24) )
  {
LABEL_5:
    std::wstring::operator std::basic_string_view<unsigned short>(&lpStringSource, v16);
    winrt::hstring::hstring((struct winrt::impl::hstring_header **)a1, (__int64)v16);
  }
  else
  {
LABEL_10:
    v14 = 14;
    if ( !winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
            a2,
            &v14)
      || (v14 = 14,
          LOWORD(v15) = (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                                           a2,
                                           &v14),
          *(_QWORD *)v16 = 0LL,
          v17 = 0LL,
          v18 = 7LL,
          std::wstring::assign(v16, &v15, 1uLL),
          v4 = 2,
          v17 > 0x24) )
    {
      v7 = 0;
    }
    if ( (v4 & 2) != 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)v16);
    }
    v14 = 14;
    if ( !v7 )
    {
      v14 = 2;
    }
    winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
      a2,
      (volatile signed __int32 **)a1,
      &v14);
  }
  std::wstring::_Tidy_deallocate((__int64)&lpStringSource);
  return a1;
}
