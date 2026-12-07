/*
 * XREFs of ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?Find@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z
 *     ?PackageFolderPath@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension@UIAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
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
  char *v10; // r9
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // rdx
  __int64 v13; // rdx
  int v14; // eax
  bool v16; // [rsp+30h] [rbp-69h] BYREF
  __int64 v17; // [rsp+38h] [rbp-61h] BYREF
  _QWORD *v18; // [rsp+40h] [rbp-59h] BYREF
  volatile signed __int32 *v19[2]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v20; // [rsp+58h] [rbp-41h] BYREF
  __int64 v21; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v22[4]; // [rsp+68h] [rbp-31h] BYREF
  char v23[16]; // [rsp+88h] [rbp-11h] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp-1h]
  unsigned __int64 v25; // [rsp+A0h] [rbp+7h]
  _QWORD v26[3]; // [rsp+A8h] [rbp+Fh] BYREF
  unsigned __int64 v27; // [rsp+C0h] [rbp+27h]
  _QWORD v28[4]; // [rsp+C8h] [rbp+2Fh] BYREF

  v16 = 0;
  IsDesktopSpotlightDefaultFallbackImage(a1, &v16);
  v2 = v16;
  if ( !v16 )
  {
    winrt::param::hstring::create_string_reference(
      (winrt::param::hstring *)v22,
      L"com.microsoft.windows.extension.desktopspotlight",
      48);
    v18 = v22;
    v19[1] = (volatile signed __int32 *)&qword_1808287D8;
    _InterlockedIncrement64(&qword_1808287D8);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
    {
      winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::Find(
        &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
        &v17,
        v22);
      _InterlockedDecrement64(&qword_1808287D8);
    }
    else
    {
      _InterlockedDecrement64(&qword_1808287D8);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
        v3,
        &v17,
        &v18);
    }
    v4 = v17;
    if ( v17 )
    {
      std::wstring::wstring(v26, a1);
      v5 = v26;
      if ( v27 >= 8 )
      {
        v5 = (_WORD *)v26[0];
      }
      v6 = (unsigned __int16 *)v26;
      if ( v27 >= 8 )
      {
        v6 = (unsigned __int16 *)v26[0];
      }
      v7 = (unsigned __int16 *)v26;
      if ( v27 >= 8 )
      {
        v7 = (unsigned __int16 *)v26[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v20,
        v7,
        &v6[v26[2]],
        v5,
        _o_towlower);
      v8 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtension>::PackageFolderPath(
                               &v17,
                               v19);
      v9 = (unsigned __int16 *)winrt::hstring::c_str(v8);
      std::wstring::wstring(v28, v9);
      winrt::handle_type<winrt::impl::hstring_traits>::close(v19);
      std::operator+<unsigned short>(v23, v28, L"\\DesktopSpotlight\\Assets\\Images\\");
      v10 = v23;
      if ( v25 >= 8 )
      {
        v10 = *(char **)v23;
      }
      v11 = (unsigned __int16 *)v23;
      if ( v25 >= 8 )
      {
        v11 = *(unsigned __int16 **)v23;
      }
      v12 = (unsigned __int16 *)v23;
      if ( v25 >= 8 )
      {
        v12 = *(unsigned __int16 **)v23;
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v21,
        v12,
        &v11[v24],
        v10,
        _o_towlower);
      LOBYTE(v14) = std::wstring::compare((char *)v26, v13, v24, v23);
      v2 = v14 == 0;
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)v26);
      v4 = v17;
    }
    else
    {
      v2 = v16;
    }
    if ( v4 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v17);
    }
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightDefaultImage: %d %ws", v2, a1);
  return v2;
}
