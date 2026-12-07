/*
 * XREFs of ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 * Callees:
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 *     ?Find@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?PackageFamilyName@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=27
bool __fastcall IsImageInDesktopSpotlightLocation(unsigned __int16 *a1)
{
  bool v2; // di
  __int64 v3; // rcx
  __int64 v4; // rax
  char *v5; // r9
  unsigned __int16 *v6; // rcx
  unsigned __int16 *v7; // rdx
  winrt::hstring *v8; // rax
  unsigned __int16 *v9; // rax
  _WORD *v10; // r9
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // rdx
  char *v13; // r9
  unsigned __int16 *v14; // rcx
  unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  int v17; // eax
  char *v19; // rdx
  const unsigned __int16 *v20; // r8
  std::filesystem *v21; // rax
  const unsigned __int16 *v22; // r8
  __int64 v23; // rax
  _WORD *v24; // r9
  unsigned __int16 *v25; // rcx
  unsigned __int16 *v26; // rdx
  int v27; // eax
  const unsigned __int16 *v28; // r8
  __int64 v29; // rax
  _WORD *v30; // r9
  unsigned __int16 *v31; // rcx
  unsigned __int16 *v32; // rdx
  int v33; // eax
  const unsigned __int16 *v34; // r8
  std::filesystem *v35; // rax
  const unsigned __int16 *v36; // r8
  std::filesystem *v37; // rax
  __int64 v38; // rax
  _WORD *v39; // r9
  unsigned __int16 *v40; // rcx
  unsigned __int16 *v41; // rdx
  int v42; // eax
  __int64 v43; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v44; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v45; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v47[5]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+78h] [rbp-88h] BYREF
  __int64 v49; // [rsp+80h] [rbp-80h] BYREF
  __int64 v50; // [rsp+88h] [rbp-78h] BYREF
  __int64 v51; // [rsp+90h] [rbp-70h] BYREF
  __int64 v52; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v53[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v54[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v55[32]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v56[32]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v57[32]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v58[32]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v59[32]; // [rsp+160h] [rbp+60h] BYREF
  PWSTR ppszPath; // [rsp+180h] [rbp+80h] BYREF
  char v61[16]; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int64 v62; // [rsp+198h] [rbp+98h]
  unsigned __int64 v63; // [rsp+1A0h] [rbp+A0h]
  char v64[16]; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned __int64 v65; // [rsp+1B8h] [rbp+B8h]
  unsigned __int64 v66; // [rsp+1C0h] [rbp+C0h]
  _QWORD v67[3]; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned __int64 v68; // [rsp+1E0h] [rbp+E0h]
  _QWORD v69[3]; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned __int64 v70; // [rsp+200h] [rbp+100h]
  _QWORD v71[3]; // [rsp+208h] [rbp+108h] BYREF
  unsigned __int64 v72; // [rsp+220h] [rbp+120h]
  _QWORD v73[3]; // [rsp+228h] [rbp+128h] BYREF
  unsigned __int64 v74; // [rsp+240h] [rbp+140h]
  _BYTE v75[32]; // [rsp+248h] [rbp+148h] BYREF
  _BYTE v76[32]; // [rsp+268h] [rbp+168h] BYREF

  v2 = 0;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v53,
    L"com.microsoft.windows.extension.desktopspotlight",
    48);
  v44 = v53;
  v47[4] = &qword_1808287D8;
  _InterlockedIncrement64(&qword_1808287D8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::Find(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
      &v43,
      v53);
    _InterlockedDecrement64(&qword_1808287D8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1808287D8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
      v3,
      &v43,
      &v44);
  }
  v4 = v43;
  if ( v43 )
  {
    std::wstring::wstring(v61, a1);
    v5 = v61;
    if ( v63 >= 8 )
    {
      v5 = *(char **)v61;
    }
    v6 = (unsigned __int16 *)v61;
    if ( v63 >= 8 )
    {
      v6 = *(unsigned __int16 **)v61;
    }
    v7 = (unsigned __int16 *)v61;
    if ( v63 >= 8 )
    {
      v7 = *(unsigned __int16 **)v61;
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v48,
      v7,
      &v6[v62],
      v5,
      _o_towlower);
    v8 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>::PackageFamilyName(
                             &v43,
                             &v45);
    v9 = (unsigned __int16 *)winrt::hstring::c_str(v8);
    std::wstring::wstring(v67, v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v45);
    v10 = v67;
    if ( v68 >= 8 )
    {
      v10 = (_WORD *)v67[0];
    }
    v11 = (unsigned __int16 *)v67;
    if ( v68 >= 8 )
    {
      v11 = (unsigned __int16 *)v67[0];
    }
    v12 = (unsigned __int16 *)v67;
    if ( v68 >= 8 )
    {
      v12 = (unsigned __int16 *)v67[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v49,
      v12,
      &v11[v67[2]],
      v10,
      _o_towlower);
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath) >= 0 )
    {
      std::wstring::wstring(v64, ppszPath);
      v13 = v64;
      if ( v66 >= 8 )
      {
        v13 = *(char **)v64;
      }
      v14 = (unsigned __int16 *)v64;
      if ( v66 >= 8 )
      {
        v14 = *(unsigned __int16 **)v64;
      }
      v15 = (unsigned __int16 *)v64;
      if ( v66 >= 8 )
      {
        v15 = *(unsigned __int16 **)v64;
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v46,
        v15,
        &v14[v65],
        v13,
        _o_towlower);
      LOBYTE(v17) = std::wstring::compare(v61, v16, v65, v64);
      if ( v17 )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in LocalAppData %ws",
          0LL,
          a1);
LABEL_26:
        std::wstring::_Tidy_deallocate((__int64)v64);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszPath);
        std::wstring::_Tidy_deallocate((__int64)v67);
        std::wstring::_Tidy_deallocate((__int64)v61);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v43);
        return 0;
      }
      v19 = v61;
      if ( v63 >= 8 )
      {
        v19 = *(char **)v61;
      }
      v47[0] = 0LL;
      v47[2] = 0LL;
      v47[3] = 7LL;
      std::wstring::assign((char *)v47, v19, v62);
      v21 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v47, (__int64)v54, v20);
      std::filesystem::path::parent_path(v21, (__int64)v75, v22);
      std::wstring::_Tidy_deallocate((__int64)v54);
      std::wstring::_Tidy_deallocate((__int64)v47);
      v23 = std::filesystem::path::filename((std::filesystem *)v75, (__int64)v55);
      if ( *(_QWORD *)(v23 + 24) >= 8uLL )
      {
        v23 = *(_QWORD *)v23;
      }
      std::wstring::wstring(v69, (_WORD *)v23);
      std::wstring::_Tidy_deallocate((__int64)v55);
      v24 = v69;
      if ( v70 >= 8 )
      {
        v24 = (_WORD *)v69[0];
      }
      v25 = (unsigned __int16 *)v69;
      if ( v70 >= 8 )
      {
        v25 = (unsigned __int16 *)v69[0];
      }
      v26 = (unsigned __int16 *)v69;
      if ( v70 >= 8 )
      {
        v26 = (unsigned __int16 *)v69[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v50,
        v26,
        &v25[v69[2]],
        v24,
        _o_towlower);
      LOBYTE(v27) = std::wstring::compare((char *)v69, (char *)L"irisservice");
      if ( v27 )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in irisservice folder %ws",
          0LL,
          a1);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v75);
        goto LABEL_26;
      }
      std::filesystem::path::parent_path((std::filesystem *)v75, (__int64)v76, v28);
      v29 = std::filesystem::path::filename((std::filesystem *)v76, (__int64)v56);
      if ( *(_QWORD *)(v29 + 24) >= 8uLL )
      {
        v29 = *(_QWORD *)v29;
      }
      std::wstring::wstring(v71, (_WORD *)v29);
      std::wstring::_Tidy_deallocate((__int64)v56);
      v30 = v71;
      if ( v72 >= 8 )
      {
        v30 = (_WORD *)v71[0];
      }
      v31 = (unsigned __int16 *)v71;
      if ( v72 >= 8 )
      {
        v31 = (unsigned __int16 *)v71[0];
      }
      v32 = (unsigned __int16 *)v71;
      if ( v72 >= 8 )
      {
        v32 = (unsigned __int16 *)v71[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v51,
        v32,
        &v31[v71[2]],
        v30,
        _o_towlower);
      LOBYTE(v33) = std::wstring::compare((char *)v71, (char *)L"microsoft");
      if ( v33 )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in microsoft folder %ws",
          0LL,
          a1);
        std::wstring::_Tidy_deallocate((__int64)v71);
        std::wstring::_Tidy_deallocate((__int64)v76);
        std::wstring::_Tidy_deallocate((__int64)v69);
        std::wstring::_Tidy_deallocate((__int64)v75);
        std::wstring::_Tidy_deallocate((__int64)v64);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszPath);
        std::wstring::_Tidy_deallocate((__int64)v67);
        std::wstring::_Tidy_deallocate((__int64)v61);
        if ( v43 )
        {
          winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v43);
        }
        return 0;
      }
      v35 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v76, (__int64)v59, v34);
      v37 = (std::filesystem *)std::filesystem::path::parent_path(v35, (__int64)v58, v36);
      v38 = std::filesystem::path::filename(v37, (__int64)v57);
      if ( *(_QWORD *)(v38 + 24) >= 8uLL )
      {
        v38 = *(_QWORD *)v38;
      }
      std::wstring::wstring(v73, (_WORD *)v38);
      std::wstring::_Tidy_deallocate((__int64)v57);
      std::wstring::_Tidy_deallocate((__int64)v58);
      std::wstring::_Tidy_deallocate((__int64)v59);
      v39 = v73;
      if ( v74 >= 8 )
      {
        v39 = (_WORD *)v73[0];
      }
      v40 = (unsigned __int16 *)v73;
      if ( v74 >= 8 )
      {
        v40 = (unsigned __int16 *)v73[0];
      }
      v41 = (unsigned __int16 *)v73;
      if ( v74 >= 8 )
      {
        v41 = (unsigned __int16 *)v73[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v52,
        v41,
        &v40[v73[2]],
        v39,
        _o_towlower);
      LOBYTE(v42) = std::wstring::compare((char *)v73, (char *)v67);
      v2 = v42 == 0;
      std::wstring::_Tidy_deallocate((__int64)v73);
      std::wstring::_Tidy_deallocate((__int64)v71);
      std::wstring::_Tidy_deallocate((__int64)v76);
      std::wstring::_Tidy_deallocate((__int64)v69);
      std::wstring::_Tidy_deallocate((__int64)v75);
      std::wstring::_Tidy_deallocate((__int64)v64);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszPath);
    std::wstring::_Tidy_deallocate((__int64)v67);
    std::wstring::_Tidy_deallocate((__int64)v61);
    v4 = v43;
  }
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v43);
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImageByPath=%d %ws", v2, a1);
  return v2;
}
