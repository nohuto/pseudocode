/*
 * XREFs of ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x180600BE0
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18060F6B0 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x18061194C (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x180614E48 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18002CF00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006A970 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180085CA0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x180251D10 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z @ 0x18033A008 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x18050ACB8 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z @ 0x1805FBA84 (--$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA-AV-$basic_.c)
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1805FE644 (-GetDesktopSpotlightExtension@@YA-AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?GetWallpaperAttributes@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@I@Z @ 0x1805FFE78 (-GetWallpaperAttributes@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtensio.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x180600174 (-HasKey@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@W4WallpaperAttribute@Deskt.c)
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x180600748 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x180600AC0 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x180600FF0 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x180601790 (-Lookup@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@W4WallpaperAttribute@Deskt.c)
 *     ?WallpaperCount@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x180602C48 (-WallpaperCount@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesk.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x180603128 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z.c)
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x180603998 (-parent_path@path@filesystem@std@@QEBA-AV123@XZ.c)
 */

// Hidden C++ exception states: #wind=11
unsigned __int8 __fastcall IsDesktopSpotlightImage(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rdi
  int v2; // r14d
  unsigned __int8 v3; // bl
  const char *v4; // r9
  __int64 v5; // rcx
  _WORD *v6; // r9
  unsigned __int16 *v7; // rcx
  unsigned __int16 *v8; // rdx
  unsigned int v9; // r15d
  unsigned int i; // esi
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  _WORD *v16; // r9
  unsigned __int16 *v17; // rcx
  unsigned __int16 *v18; // rdx
  __int64 v19; // rdx
  char v21; // [rsp+30h] [rbp-108h]
  __int64 v23; // [rsp+38h] [rbp-100h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-F8h] BYREF
  unsigned __int16 *v25; // [rsp+48h] [rbp-F0h]
  const void *v26[2]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-D8h] BYREF
  _QWORD v28[4]; // [rsp+68h] [rbp-D0h] BYREF
  _QWORD v29[4]; // [rsp+88h] [rbp-B0h] BYREF
  _QWORD v30[4]; // [rsp+A8h] [rbp-90h] BYREF
  void *v31; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-68h] BYREF
  _QWORD v33[2]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-50h]
  unsigned __int64 v35; // [rsp+F0h] [rbp-48h]
  _QWORD v36[3]; // [rsp+F8h] [rbp-40h] BYREF
  unsigned __int64 v37; // [rsp+110h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  try
  {
    v1 = a1;
    v25 = a1;
    v2 = 0;
    v24 = 0;
    v3 = 0;
    v21 = 0;
    if ( IsDesktopSpotlightDefaultImage(a1) || IsImageInDesktopSpotlightLocation(v1) )
    {
      v3 = 1;
      v21 = 1;
    }
    else if ( IsDesktopSpotlightEnabled(v5) )
    {
      std::wstring::wstring(v36, v1);
      v6 = v36;
      if ( v37 >= 8 )
        v6 = (_WORD *)v36[0];
      v7 = (unsigned __int16 *)v36;
      if ( v37 >= 8 )
        v7 = (unsigned __int16 *)v36[0];
      v8 = (unsigned __int16 *)v36;
      if ( v37 >= 8 )
        v8 = (unsigned __int16 *)v36[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v31,
        v8,
        &v7[v36[2]],
        v6,
        _o_towlower);
      GetDesktopSpotlightExtension(&v32);
      v9 = winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount(&v32);
      for ( i = 0; i < v9; ++i )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::GetWallpaperAttributes(
          &v32,
          &v23,
          i);
        v24 = 0;
        if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
               &v23,
               &v24) )
        {
          v24 = 0;
          winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
            &v23,
            &v31,
            &v24);
          v11 = winrt::hstring::c_str((winrt::hstring *)&v31);
          DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImage Landscape=(%ws)", v11);
          v12 = winrt::hstring::c_str((winrt::hstring *)&v31);
          v26[0] = v12;
          v13 = -1LL;
          do
            ++v13;
          while ( v12[v13] );
          v26[1] = (const void *)v13;
          std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>((__int64)v28, v26);
          v2 |= 1u;
          v14 = std::filesystem::path::parent_path(v28, v30);
          v15 = std::filesystem::path::parent_path(v14, v29);
          if ( *(_QWORD *)(v15 + 24) >= 8uLL )
            v15 = *(_QWORD *)v15;
          std::wstring::wstring(v33, (_WORD *)v15);
          std::wstring::_Tidy_deallocate(v29);
          std::wstring::_Tidy_deallocate(v30);
          std::wstring::_Tidy_deallocate(v28);
          v16 = v33;
          if ( v35 >= 8 )
            v16 = (_WORD *)v33[0];
          v17 = (unsigned __int16 *)v33;
          if ( v35 >= 8 )
            v17 = (unsigned __int16 *)v33[0];
          v18 = (unsigned __int16 *)v33;
          if ( v35 >= 8 )
            v18 = (unsigned __int16 *)v33[0];
          std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
            &v27,
            v18,
            &v17[v34],
            v16,
            _o_towlower);
          if ( !(unsigned int)std::wstring::compare(v36, v19, v34, v33) )
          {
            v3 = 1;
            v21 = 1;
            std::wstring::_Tidy_deallocate(v33);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
            if ( v23 )
              winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v23);
            break;
          }
          v3 = 0;
          v21 = 0;
          std::wstring::_Tidy_deallocate(v33);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
        }
        if ( v23 )
          winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v23);
      }
      if ( v32 )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v32);
      std::wstring::_Tidy_deallocate(v36);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x573,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v4);
    v3 = v21;
    v1 = v25;
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImage(%ws)=%d", v1, v3);
  return v3;
}
