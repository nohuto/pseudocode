/*
 * XREFs of ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180009AC8
 * Callers:
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x180009874 (--R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z.c)
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18000A510 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 * Callees:
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180009FB8 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA?AV?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@XZ @ 0x18000AF34 (--$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA-AV-$unique_ptr@UNewMenuEntry@@U-$default_delet.c)
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@11@Z @ 0x18000AF90 (-GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A27F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DA53C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ @ 0x1801D7E20 (--1-$unique_ptr@UNewMenuEntry@@U-$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ.c)
 *     ?GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1PEAW4RuntimeBehavior@AppModel@@PEAW4TrustLevel@8@@Z @ 0x1805DE23C (-GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall StateRepoNewMenuCache::GetInfoForShellNewEntry(
        StateRepoNewMenuCache *this,
        const unsigned __int16 *a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3,
        struct IInspectable *a4,
        struct NewMenuEntry **a5)
{
  __int64 v8; // rbx
  HSTRING *v9; // r9
  PCWSTR StringRawBuffer; // rax
  LPVOID *v11; // rdi
  HSTRING *v12; // r9
  PCWSTR v13; // rax
  LPVOID *v14; // rdi
  StateRepoNewMenuCache *v15; // rcx
  int AppPackageInfo; // eax
  unsigned int v17; // r15d
  HSTRING v18; // rdi
  PCWSTR v19; // rax
  LPVOID *v20; // rsi
  HSTRING v21; // rsi
  PCWSTR v22; // rax
  LPVOID *v23; // r14
  HSTRING v24; // rcx
  HSTRING v25; // rcx
  HSTRING v26; // rcx
  HSTRING v28; // r14
  PCWSTR v29; // rax
  LPVOID *v30; // r15
  __int64 v31; // rdx
  __int64 v32; // rdx
  HSTRING *v33; // r9
  PCWSTR v34; // rax
  StateRepoNewMenuCache *v35; // rcx
  int AppLaunchInfo; // eax
  PCWSTR v37; // rax
  PCWSTR v38; // rax
  int v39; // [rsp+20h] [rbp-60h]
  int v40; // [rsp+20h] [rbp-60h]
  int v41; // [rsp+20h] [rbp-60h]
  HSTRING v42; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v43; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v44; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v45; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v47; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v48; // [rsp+60h] [rbp-20h] BYREF
  __int64 v49; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a5 = 0LL;
  wil::make_unique_nothrow<NewMenuEntry,>(&v49);
  v8 = v49;
  if ( !v49 )
  {
    v31 = 392LL;
    goto LABEL_44;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v43,
    a2,
    -1LL);
  if ( (HSTRING *)v8 != &v43 )
  {
    if ( *(_QWORD *)v8 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*(LPVOID *)v8);
    *(_QWORD *)v8 = v43;
    v43 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v43);
  if ( !*(_QWORD *)v8 )
  {
    v31 = 395LL;
LABEL_44:
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL,
      v39);
    goto LABEL_36;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)StateRepoHelpers::LookupStringInPropertySet(
              (StateRepoHelpers *)a4,
              (struct IInspectable *)&stru_180729588,
              (const unsigned __int16 *)&string,
              v9) >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v43,
      StringRawBuffer,
      -1LL);
    v11 = (LPVOID *)(v8 + 8);
    if ( (HSTRING *)(v8 + 8) != &v43 )
    {
      if ( *v11 )
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v11);
      *v11 = v43;
      v43 = 0LL;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v43);
    if ( !*v11 )
    {
      v17 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x192,
        (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)0x8007000ELL,
        v39);
      goto LABEL_35;
    }
  }
  v44 = 0LL;
  WindowsDeleteString(0LL);
  v44 = 0LL;
  if ( (int)StateRepoHelpers::LookupStringInPropertySet(
              (StateRepoHelpers *)a4,
              (struct IInspectable *)L"@ShellNewFileName",
              (const unsigned __int16 *)&v44,
              v12) < 0 )
  {
    WindowsDeleteString(v44);
    v44 = 0LL;
    if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                (StateRepoHelpers *)a4,
                (struct IInspectable *)L"@ShellNewCommandParameters",
                (const unsigned __int16 *)&v44,
                v33) < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AD,
        (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)0x80080204LL,
        v39);
      WindowsDeleteString(v44);
      v44 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(&v49);
      return 2148008452LL;
    }
    v34 = WindowsGetStringRawBuffer(v44, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v45,
      v34,
      -1LL);
    if ( (HSTRING *)(v8 + 32) != &v45 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v8 + 32,
        v45);
      v45 = 0LL;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v45);
    if ( *(_QWORD *)(v8 + 32) )
    {
      v43 = 0LL;
      v48 = 0LL;
      LODWORD(v47) = 0;
      LODWORD(v45) = 0;
      WindowsDeleteString(0LL);
      v48 = 0LL;
      WindowsDeleteString(v43);
      v43 = 0LL;
      AppLaunchInfo = StateRepoNewMenuCache::GetAppLaunchInfo(
                        v35,
                        a3,
                        &v43,
                        &v48,
                        (enum AppModel::RuntimeBehavior *)&v47,
                        (enum TrustLevel *)&v45);
      v17 = AppLaunchInfo;
      if ( AppLaunchInfo < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A5,
          (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)AppLaunchInfo,
          v41);
        WindowsDeleteString(v48);
        v48 = 0LL;
        WindowsDeleteString(v43);
        v43 = 0LL;
        goto LABEL_34;
      }
      v37 = WindowsGetStringRawBuffer(v43, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v42,
        v37,
        -1LL);
      if ( (HSTRING *)(v8 + 40) != &v42 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v8 + 40,
          v42);
        v42 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v42);
      v38 = WindowsGetStringRawBuffer(v48, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v42,
        v38,
        -1LL);
      if ( (HSTRING *)(v8 + 48) != &v42 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v8 + 48,
          v42);
        v42 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v42);
      *(_DWORD *)(v8 + 56) = (_DWORD)v47;
      *(_DWORD *)(v8 + 60) = (_DWORD)v45;
      WindowsDeleteString(v48);
      v48 = 0LL;
      WindowsDeleteString(v43);
      goto LABEL_19;
    }
    v32 = 416LL;
LABEL_47:
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL,
      v39);
    goto LABEL_34;
  }
  v13 = WindowsGetStringRawBuffer(v44, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v43,
    v13,
    -1LL);
  v14 = (LPVOID *)(v8 + 16);
  if ( (HSTRING *)(v8 + 16) != &v43 )
  {
    if ( *v14 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v14);
    *v14 = v43;
    v43 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v43);
  if ( !*v14 )
  {
    v32 = 411LL;
    goto LABEL_47;
  }
LABEL_19:
  WindowsDeleteString(0LL);
  v47 = 0LL;
  WindowsDeleteString(0LL);
  v45 = 0LL;
  WindowsDeleteString(0LL);
  v42 = 0LL;
  AppPackageInfo = StateRepoNewMenuCache::GetAppPackageInfo(v15, a3, &v42, &v45, &v47);
  v17 = AppPackageInfo;
  if ( AppPackageInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)AppPackageInfo,
      v40);
    WindowsDeleteString(v45);
    WindowsDeleteString(v47);
    v26 = v42;
    goto LABEL_33;
  }
  v18 = v42;
  v19 = WindowsGetStringRawBuffer(v42, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v42,
    v19,
    -1LL);
  v20 = (LPVOID *)(v8 + 64);
  if ( (HSTRING *)(v8 + 64) != &v42 )
  {
    if ( *v20 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v20);
    *v20 = v42;
    v42 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v42);
  if ( !*v20 )
  {
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL,
      v40);
    WindowsDeleteString(v45);
    v25 = v47;
    goto LABEL_32;
  }
  v21 = v47;
  v22 = WindowsGetStringRawBuffer(v47, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v42,
    v22,
    -1LL);
  v23 = (LPVOID *)(v8 + 72);
  if ( (HSTRING *)(v8 + 72) != &v42 )
  {
    if ( *v23 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v23);
    *v23 = v42;
    v42 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v42);
  if ( !*v23 )
  {
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B8,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL,
      v40);
    v24 = v45;
LABEL_31:
    WindowsDeleteString(v24);
    v25 = v21;
LABEL_32:
    WindowsDeleteString(v25);
    v26 = v18;
LABEL_33:
    WindowsDeleteString(v26);
LABEL_34:
    WindowsDeleteString(v44);
    v44 = 0LL;
LABEL_35:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_36:
    wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(&v49);
    return v17;
  }
  v28 = v45;
  v29 = WindowsGetStringRawBuffer(v45, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v42,
    v29,
    -1LL);
  v30 = (LPVOID *)(v8 + 24);
  if ( (HSTRING *)(v8 + 24) != &v42 )
  {
    if ( *v30 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v30);
    *v30 = v42;
    v42 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v42);
  if ( !*v30 )
  {
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BA,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL,
      v40);
    v24 = v28;
    goto LABEL_31;
  }
  *a5 = (struct NewMenuEntry *)v8;
  WindowsDeleteString(v28);
  WindowsDeleteString(v21);
  WindowsDeleteString(v18);
  WindowsDeleteString(v44);
  v44 = 0LL;
  WindowsDeleteString(string);
  return 0LL;
}
