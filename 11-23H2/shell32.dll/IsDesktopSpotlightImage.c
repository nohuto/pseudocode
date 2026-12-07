/*
 * XREFs of ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 * Callees:
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?GetWallpaperAttributes@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?WallpaperCount@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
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
  const unsigned __int16 *v14; // r8
  std::filesystem *v15; // rax
  const unsigned __int16 *v16; // r8
  __int64 v17; // rax
  char *v18; // r9
  unsigned __int16 *v19; // rcx
  unsigned __int16 *v20; // rdx
  __int64 v21; // rdx
  int v22; // eax
  char v24; // [rsp+30h] [rbp-108h]
  __int64 v26; // [rsp+38h] [rbp-100h] BYREF
  unsigned int v27; // [rsp+40h] [rbp-F8h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-F0h]
  const void *v29[2]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v31[32]; // [rsp+68h] [rbp-D0h] BYREF
  _BYTE v32[32]; // [rsp+88h] [rbp-B0h] BYREF
  _BYTE v33[32]; // [rsp+A8h] [rbp-90h] BYREF
  volatile signed __int32 *v34; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v35; // [rsp+D0h] [rbp-68h] BYREF
  char v36[16]; // [rsp+D8h] [rbp-60h] BYREF
  unsigned __int64 v37; // [rsp+E8h] [rbp-50h]
  unsigned __int64 v38; // [rsp+F0h] [rbp-48h]
  _QWORD v39[3]; // [rsp+F8h] [rbp-40h] BYREF
  unsigned __int64 v40; // [rsp+110h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  try
  {
    v1 = a1;
    v28 = a1;
    v2 = 0;
    v27 = 0;
    v3 = 0;
    v24 = 0;
    if ( IsDesktopSpotlightDefaultImage(a1) || IsImageInDesktopSpotlightLocation(v1) )
    {
      v3 = 1;
      v24 = 1;
    }
    else if ( IsDesktopSpotlightEnabled(v5) )
    {
      std::wstring::wstring(v39, v1);
      v6 = v39;
      if ( v40 >= 8 )
      {
        v6 = (_WORD *)v39[0];
      }
      v7 = (unsigned __int16 *)v39;
      if ( v40 >= 8 )
      {
        v7 = (unsigned __int16 *)v39[0];
      }
      v8 = (unsigned __int16 *)v39;
      if ( v40 >= 8 )
      {
        v8 = (unsigned __int16 *)v39[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v34,
        v8,
        &v7[v39[2]],
        v6,
        _o_towlower);
      GetDesktopSpotlightExtension(&v35);
      v9 = winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount(&v35);
      for ( i = 0; i < v9; ++i )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::GetWallpaperAttributes(
          &v35,
          &v26,
          i);
        v27 = 0;
        if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
               &v26,
               &v27) )
        {
          v27 = 0;
          winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
            &v26,
            &v34,
            &v27);
          v11 = winrt::hstring::c_str((winrt::hstring *)&v34);
          DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImage Landscape=(%ws)", v11);
          v12 = winrt::hstring::c_str((winrt::hstring *)&v34);
          v29[0] = v12;
          v13 = -1LL;
          do
          {
            ++v13;
          }
          while ( v12[v13] );
          v29[1] = (const void *)v13;
          std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>((__int64)v31, v29);
          v2 |= 1u;
          v15 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v31, (__int64)v33, v14);
          v17 = std::filesystem::path::parent_path(v15, (__int64)v32, v16);
          if ( *(_QWORD *)(v17 + 24) >= 8uLL )
          {
            v17 = *(_QWORD *)v17;
          }
          std::wstring::wstring(v36, (_WORD *)v17);
          std::wstring::_Tidy_deallocate((__int64)v32);
          std::wstring::_Tidy_deallocate((__int64)v33);
          std::wstring::_Tidy_deallocate((__int64)v31);
          v18 = v36;
          if ( v38 >= 8 )
          {
            v18 = *(char **)v36;
          }
          v19 = (unsigned __int16 *)v36;
          if ( v38 >= 8 )
          {
            v19 = *(unsigned __int16 **)v36;
          }
          v20 = (unsigned __int16 *)v36;
          if ( v38 >= 8 )
          {
            v20 = *(unsigned __int16 **)v36;
          }
          std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
            &v30,
            v20,
            &v19[v37],
            v18,
            _o_towlower);
          LOBYTE(v22) = std::wstring::compare((char *)v39, v21, v37, v36);
          if ( !v22 )
          {
            v3 = 1;
            v24 = 1;
            std::wstring::_Tidy_deallocate((__int64)v36);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
            if ( v26 )
            {
              winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v26);
            }
            break;
          }
          v3 = 0;
          v24 = 0;
          std::wstring::_Tidy_deallocate((__int64)v36);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
        }
        if ( v26 )
        {
          winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v26);
        }
      }
      if ( v35 )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v35);
      }
      std::wstring::_Tidy_deallocate((__int64)v39);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x573,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v4);
    v3 = v24;
    v1 = v28;
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImage(%ws)=%d", v1, v3);
  return v3;
}
