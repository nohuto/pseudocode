/*
 * XREFs of ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x1805FFD48
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1806001E0 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180056670 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006B580 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18007FF60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C21B0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x180251CA0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1803382C8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z @ 0x180339818 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x18050A628 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z @ 0x1805FB694 (--$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@-$factory_cache_entry@UAppExtension@AppE.c)
 *     ?Find@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1805FD8A4 (-Find@-$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionSta.c)
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z @ 0x1805FFB60 (-IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z.c)
 *     ?PackageFolderPath@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension@UIAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1806016C0 (-PackageFolderPath@-$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension@UIAppExtens.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x180602728 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=7
bool __fastcall IsDesktopSpotlightDefaultImage(unsigned __int16 *a1)
{
  bool v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rax
  _WORD *v5; // r9
  unsigned __int16 *v6; // rcx
  unsigned __int16 *v7; // rdx
  winrt::hstring *v8; // rax
  unsigned __int16 *v9; // rax
  _WORD *v10; // r9
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // rdx
  __int64 v13; // rdx
  bool v15; // [rsp+30h] [rbp-69h] BYREF
  __int64 v16; // [rsp+38h] [rbp-61h] BYREF
  _QWORD *v17; // [rsp+40h] [rbp-59h] BYREF
  void *v18[2]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v19; // [rsp+58h] [rbp-41h] BYREF
  __int64 v20; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v21[4]; // [rsp+68h] [rbp-31h] BYREF
  _QWORD v22[2]; // [rsp+88h] [rbp-11h] BYREF
  __int64 v23; // [rsp+98h] [rbp-1h]
  unsigned __int64 v24; // [rsp+A0h] [rbp+7h]
  _QWORD v25[3]; // [rsp+A8h] [rbp+Fh] BYREF
  unsigned __int64 v26; // [rsp+C0h] [rbp+27h]
  _QWORD v27[4]; // [rsp+C8h] [rbp+2Fh] BYREF

  v15 = 0;
  IsDesktopSpotlightDefaultFallbackImage(a1, &v15);
  v2 = v15;
  if ( !v15 )
  {
    winrt::param::hstring::create_string_reference(
      (winrt::param::hstring *)v21,
      L"com.microsoft.windows.extension.desktopspotlight",
      48);
    v17 = v21;
    v18[1] = &qword_1808287D8;
    _InterlockedIncrement64(&qword_1808287D8);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
    {
      winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::Find(
        &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
        &v16,
        v21);
      _InterlockedDecrement64(&qword_1808287D8);
    }
    else
    {
      _InterlockedDecrement64(&qword_1808287D8);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
        v3,
        (__int64)&v16,
        &v17);
    }
    v4 = v16;
    if ( v16 )
    {
      std::wstring::wstring(v25, a1);
      v5 = v25;
      if ( v26 >= 8 )
        v5 = (_WORD *)v25[0];
      v6 = (unsigned __int16 *)v25;
      if ( v26 >= 8 )
        v6 = (unsigned __int16 *)v25[0];
      v7 = (unsigned __int16 *)v25;
      if ( v26 >= 8 )
        v7 = (unsigned __int16 *)v25[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v19,
        v7,
        &v6[v25[2]],
        v5,
        _o_towlower);
      v8 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtension>::PackageFolderPath(
                               &v16,
                               v18);
      v9 = (unsigned __int16 *)winrt::hstring::c_str(v8);
      std::wstring::wstring(v27, v9);
      winrt::handle_type<winrt::impl::hstring_traits>::close(v18);
      std::operator+<unsigned short>(v22, (__int64)v27, L"\\DesktopSpotlight\\Assets\\Images\\");
      v10 = v22;
      if ( v24 >= 8 )
        v10 = (_WORD *)v22[0];
      v11 = (unsigned __int16 *)v22;
      if ( v24 >= 8 )
        v11 = (unsigned __int16 *)v22[0];
      v12 = (unsigned __int16 *)v22;
      if ( v24 >= 8 )
        v12 = (unsigned __int16 *)v22[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v20,
        v12,
        &v11[v23],
        v10,
        _o_towlower);
      v2 = (unsigned int)std::wstring::compare(v25, v13, v23, v22) == 0;
      std::wstring::_Tidy_deallocate(v22);
      std::wstring::_Tidy_deallocate(v27);
      std::wstring::_Tidy_deallocate(v25);
      v4 = v16;
    }
    else
    {
      v2 = v15;
    }
    if ( v4 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v16);
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightDefaultImage: %d %ws", v2, a1);
  return v2;
}
