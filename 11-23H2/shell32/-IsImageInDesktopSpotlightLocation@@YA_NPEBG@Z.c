/*
 * XREFs of ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x1806005F0
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1806001E0 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180056670 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006B580 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18007FF60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C21B0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x180251CA0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180276C14 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z @ 0x180339818 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18038F304 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x18050A628 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?PackageFamilyName@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1805CBF50 (-PackageFamilyName@-$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2@UAppExtens.c)
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z @ 0x1805FB694 (--$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@-$factory_cache_entry@UAppExtension@AppE.c)
 *     ?Find@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1805FD8A4 (-Find@-$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionSta.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z @ 0x1806026F8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHQEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x180602728 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z.c)
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x180602878 (-filename@path@filesystem@std@@QEBA-AV123@XZ.c)
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x180602F98 (-parent_path@path@filesystem@std@@QEBA-AV123@XZ.c)
 */

// Hidden C++ exception states: #wind=27
bool __fastcall IsImageInDesktopSpotlightLocation(unsigned __int16 *a1)
{
  bool v2; // di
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
  _WORD *v13; // r9
  unsigned __int16 *v14; // rcx
  unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  _QWORD *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  _WORD *v21; // r9
  unsigned __int16 *v22; // rcx
  unsigned __int16 *v23; // rdx
  __int64 v24; // rax
  _WORD *v25; // r9
  unsigned __int16 *v26; // rcx
  unsigned __int16 *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  _WORD *v31; // r9
  unsigned __int16 *v32; // rcx
  unsigned __int16 *v33; // rdx
  int v34; // eax
  __int64 v35; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v36; // [rsp+38h] [rbp-C8h] BYREF
  void *v37; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v39[5]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  __int64 v41; // [rsp+80h] [rbp-80h] BYREF
  __int64 v42; // [rsp+88h] [rbp-78h] BYREF
  __int64 v43; // [rsp+90h] [rbp-70h] BYREF
  __int64 v44; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v45[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v46[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v47[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v48[4]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v49[4]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v50[4]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v51[4]; // [rsp+160h] [rbp+60h] BYREF
  PWSTR ppszPath; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v53[2]; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int64 v54; // [rsp+198h] [rbp+98h]
  unsigned __int64 v55; // [rsp+1A0h] [rbp+A0h]
  _QWORD v56[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v57; // [rsp+1B8h] [rbp+B8h]
  unsigned __int64 v58; // [rsp+1C0h] [rbp+C0h]
  _QWORD v59[3]; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned __int64 v60; // [rsp+1E0h] [rbp+E0h]
  _QWORD v61[3]; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned __int64 v62; // [rsp+200h] [rbp+100h]
  _QWORD v63[3]; // [rsp+208h] [rbp+108h] BYREF
  unsigned __int64 v64; // [rsp+220h] [rbp+120h]
  _QWORD v65[3]; // [rsp+228h] [rbp+128h] BYREF
  unsigned __int64 v66; // [rsp+240h] [rbp+140h]
  _QWORD v67[4]; // [rsp+248h] [rbp+148h] BYREF
  _QWORD v68[4]; // [rsp+268h] [rbp+168h] BYREF

  v2 = 0;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v45,
    L"com.microsoft.windows.extension.desktopspotlight",
    48);
  v36 = v45;
  v39[4] = &qword_1808287D8;
  _InterlockedIncrement64(&qword_1808287D8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::Find(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
      &v35,
      v45);
    _InterlockedDecrement64(&qword_1808287D8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1808287D8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
      v3,
      (__int64)&v35,
      &v36);
  }
  v4 = v35;
  if ( v35 )
  {
    std::wstring::wstring(v53, a1);
    v5 = v53;
    if ( v55 >= 8 )
      v5 = (_WORD *)v53[0];
    v6 = (unsigned __int16 *)v53;
    if ( v55 >= 8 )
      v6 = (unsigned __int16 *)v53[0];
    v7 = (unsigned __int16 *)v53;
    if ( v55 >= 8 )
      v7 = (unsigned __int16 *)v53[0];
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v40,
      v7,
      &v6[v54],
      v5,
      _o_towlower);
    v8 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>::PackageFamilyName(
                             &v35,
                             &v37);
    v9 = (unsigned __int16 *)winrt::hstring::c_str(v8);
    std::wstring::wstring(v59, v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v37);
    v10 = v59;
    if ( v60 >= 8 )
      v10 = (_WORD *)v59[0];
    v11 = (unsigned __int16 *)v59;
    if ( v60 >= 8 )
      v11 = (unsigned __int16 *)v59[0];
    v12 = (unsigned __int16 *)v59;
    if ( v60 >= 8 )
      v12 = (unsigned __int16 *)v59[0];
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v41,
      v12,
      &v11[v59[2]],
      v10,
      _o_towlower);
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath) >= 0 )
    {
      std::wstring::wstring(v56, ppszPath);
      v13 = v56;
      if ( v58 >= 8 )
        v13 = (_WORD *)v56[0];
      v14 = (unsigned __int16 *)v56;
      if ( v58 >= 8 )
        v14 = (unsigned __int16 *)v56[0];
      v15 = (unsigned __int16 *)v56;
      if ( v58 >= 8 )
        v15 = (unsigned __int16 *)v56[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v38,
        v15,
        &v14[v57],
        v13,
        _o_towlower);
      if ( (unsigned int)std::wstring::compare(v53, v16, v57, v56) )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in LocalAppData %ws",
          0LL,
          a1);
LABEL_26:
        std::wstring::_Tidy_deallocate(v56);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszPath);
        std::wstring::_Tidy_deallocate(v59);
        std::wstring::_Tidy_deallocate(v53);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v35);
        return 0;
      }
      v18 = v53;
      if ( v55 >= 8 )
        v18 = (_QWORD *)v53[0];
      v39[0] = 0LL;
      v39[2] = 0LL;
      v39[3] = 7LL;
      std::wstring::assign((char *)v39, v18, v54);
      v19 = std::filesystem::path::parent_path(v39, v46);
      std::filesystem::path::parent_path(v19, v67);
      std::wstring::_Tidy_deallocate(v46);
      std::wstring::_Tidy_deallocate(v39);
      v20 = std::filesystem::path::filename(v67, v47);
      if ( *(_QWORD *)(v20 + 24) >= 8uLL )
        v20 = *(_QWORD *)v20;
      std::wstring::wstring(v61, (_WORD *)v20);
      std::wstring::_Tidy_deallocate(v47);
      v21 = v61;
      if ( v62 >= 8 )
        v21 = (_WORD *)v61[0];
      v22 = (unsigned __int16 *)v61;
      if ( v62 >= 8 )
        v22 = (unsigned __int16 *)v61[0];
      v23 = (unsigned __int16 *)v61;
      if ( v62 >= 8 )
        v23 = (unsigned __int16 *)v61[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v42,
        v23,
        &v22[v61[2]],
        v21,
        _o_towlower);
      if ( (unsigned int)std::wstring::compare(v61, L"irisservice") )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in irisservice folder %ws",
          0LL,
          a1);
        std::wstring::_Tidy_deallocate(v61);
        std::wstring::_Tidy_deallocate(v67);
        goto LABEL_26;
      }
      std::filesystem::path::parent_path(v67, v68);
      v24 = std::filesystem::path::filename(v68, v48);
      if ( *(_QWORD *)(v24 + 24) >= 8uLL )
        v24 = *(_QWORD *)v24;
      std::wstring::wstring(v63, (_WORD *)v24);
      std::wstring::_Tidy_deallocate(v48);
      v25 = v63;
      if ( v64 >= 8 )
        v25 = (_WORD *)v63[0];
      v26 = (unsigned __int16 *)v63;
      if ( v64 >= 8 )
        v26 = (unsigned __int16 *)v63[0];
      v27 = (unsigned __int16 *)v63;
      if ( v64 >= 8 )
        v27 = (unsigned __int16 *)v63[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v43,
        v27,
        &v26[v63[2]],
        v25,
        _o_towlower);
      if ( (unsigned int)std::wstring::compare(v63, L"microsoft") )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in microsoft folder %ws",
          0LL,
          a1);
        std::wstring::_Tidy_deallocate(v63);
        std::wstring::_Tidy_deallocate(v68);
        std::wstring::_Tidy_deallocate(v61);
        std::wstring::_Tidy_deallocate(v67);
        std::wstring::_Tidy_deallocate(v56);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszPath);
        std::wstring::_Tidy_deallocate(v59);
        std::wstring::_Tidy_deallocate(v53);
        if ( v35 )
          winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v35);
        return 0;
      }
      v28 = std::filesystem::path::parent_path(v68, v51);
      v29 = std::filesystem::path::parent_path(v28, v50);
      v30 = std::filesystem::path::filename(v29, v49);
      if ( *(_QWORD *)(v30 + 24) >= 8uLL )
        v30 = *(_QWORD *)v30;
      std::wstring::wstring(v65, (_WORD *)v30);
      std::wstring::_Tidy_deallocate(v49);
      std::wstring::_Tidy_deallocate(v50);
      std::wstring::_Tidy_deallocate(v51);
      v31 = v65;
      if ( v66 >= 8 )
        v31 = (_WORD *)v65[0];
      v32 = (unsigned __int16 *)v65;
      if ( v66 >= 8 )
        v32 = (unsigned __int16 *)v65[0];
      v33 = (unsigned __int16 *)v65;
      if ( v66 >= 8 )
        v33 = (unsigned __int16 *)v65[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v44,
        v33,
        &v32[v65[2]],
        v31,
        _o_towlower);
      LOBYTE(v34) = std::wstring::compare((char *)v65, (char *)v59);
      v2 = v34 == 0;
      std::wstring::_Tidy_deallocate(v65);
      std::wstring::_Tidy_deallocate(v63);
      std::wstring::_Tidy_deallocate(v68);
      std::wstring::_Tidy_deallocate(v61);
      std::wstring::_Tidy_deallocate(v67);
      std::wstring::_Tidy_deallocate(v56);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszPath);
    std::wstring::_Tidy_deallocate(v59);
    std::wstring::_Tidy_deallocate(v53);
    v4 = v35;
  }
  if ( v4 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v35);
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImageByPath=%d %ws", v2, a1);
  return v2;
}
