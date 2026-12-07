/*
 * XREFs of ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z
 * Callers:
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 * Callees:
 *     ??$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA?AV?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@XZ
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1PEAW4RuntimeBehavior@AppModel@@PEAW4TrustLevel@8@@Z
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@11@Z
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall StateRepoNewMenuCache::GetInfoForShellNewEntry(
        StateRepoNewMenuCache *this,
        char *a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3,
        struct IInspectable *a4,
        void ***a5)
{
  const char *v8; // r9
  void **v9; // rbx
  HSTRING *v10; // r9
  char *StringRawBuffer; // rax
  const char *v12; // r9
  LPVOID *v13; // rdi
  HSTRING *v14; // r9
  char *v15; // rax
  const char *v16; // r9
  LPVOID *v17; // rdi
  StateRepoNewMenuCache *v18; // rcx
  int AppPackageInfo; // eax
  unsigned int v20; // r15d
  HSTRING v21; // rdi
  char *v22; // rax
  const char *v23; // r9
  LPVOID *v24; // rsi
  HSTRING v25; // rsi
  char *v26; // rax
  const char *v27; // r9
  LPVOID *v28; // r14
  HSTRING v29; // rcx
  HSTRING v30; // rcx
  HSTRING v31; // rcx
  HSTRING v33; // r14
  char *v34; // rax
  const char *v35; // r9
  LPVOID *v36; // r15
  __int64 v37; // rdx
  __int64 v38; // rdx
  HSTRING *v39; // r9
  char *v40; // rax
  const char *v41; // r9
  StateRepoNewMenuCache *v42; // rcx
  int AppLaunchInfo; // eax
  char *v44; // rax
  const char *v45; // r9
  char *v46; // rax
  const char *v47; // r9
  HSTRING v48; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v49; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v50; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v51; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v53; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v54; // [rsp+60h] [rbp-20h] BYREF
  void **v55; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a5 = 0LL;
  wil::make_unique_nothrow<NewMenuEntry,>(&v55);
  v9 = v55;
  if ( !v55 )
  {
    v37 = 392LL;
    goto LABEL_44;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v49,
    a2,
    0xFFFFFFFFFFFFFFFFuLL,
    v8);
  if ( v9 != (void **)&v49 )
  {
    if ( *v9 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v9);
    }
    *v9 = v49;
    v49 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v49);
  if ( !*v9 )
  {
    v37 = 395LL;
LABEL_44:
    v20 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v37,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_36;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)StateRepoHelpers::LookupStringInPropertySet(
              (StateRepoHelpers *)a4,
              (const WCHAR *)&stru_18072B350,
              (const unsigned __int16 *)&string,
              v10) >= 0 )
  {
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v49,
      StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL,
      v12);
    v13 = v9 + 1;
    if ( v9 + 1 != (void **)&v49 )
    {
      if ( *v13 )
      {
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v13);
      }
      *v13 = v49;
      v49 = 0LL;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v49);
    if ( !*v13 )
    {
      v20 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        402LL,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_35;
    }
  }
  v50 = 0LL;
  WindowsDeleteString(0LL);
  v50 = 0LL;
  if ( (int)StateRepoHelpers::LookupStringInPropertySet(
              (StateRepoHelpers *)a4,
              L"@ShellNewFileName",
              (const unsigned __int16 *)&v50,
              v14) < 0 )
  {
    WindowsDeleteString(v50);
    v50 = 0LL;
    if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                (StateRepoHelpers *)a4,
                L"@ShellNewCommandParameters",
                (const unsigned __int16 *)&v50,
                v39) < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        429LL,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)0x80080204LL);
      WindowsDeleteString(v50);
      v50 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(&v55);
      return 2148008452LL;
    }
    v40 = (char *)WindowsGetStringRawBuffer(v50, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v51,
      v40,
      0xFFFFFFFFFFFFFFFFuLL,
      v41);
    if ( v9 + 4 != (void **)&v51 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v9 + 4,
        v51);
      v51 = 0LL;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v51);
    if ( v9[4] )
    {
      v49 = 0LL;
      v54 = 0LL;
      LODWORD(v53) = 0;
      LODWORD(v51) = 0;
      WindowsDeleteString(0LL);
      v54 = 0LL;
      WindowsDeleteString(v49);
      v49 = 0LL;
      AppLaunchInfo = StateRepoNewMenuCache::GetAppLaunchInfo(
                        v42,
                        a3,
                        &v49,
                        &v54,
                        (enum AppModel::RuntimeBehavior *)&v53,
                        (enum TrustLevel *)&v51);
      v20 = AppLaunchInfo;
      if ( AppLaunchInfo < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          421LL,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)AppLaunchInfo);
        WindowsDeleteString(v54);
        v54 = 0LL;
        WindowsDeleteString(v49);
        v49 = 0LL;
        goto LABEL_34;
      }
      v44 = (char *)WindowsGetStringRawBuffer(v49, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v48,
        v44,
        0xFFFFFFFFFFFFFFFFuLL,
        v45);
      if ( v9 + 5 != (void **)&v48 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v9 + 5,
          v48);
        v48 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v48);
      v46 = (char *)WindowsGetStringRawBuffer(v54, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v48,
        v46,
        0xFFFFFFFFFFFFFFFFuLL,
        v47);
      if ( v9 + 6 != (void **)&v48 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v9 + 6,
          v48);
        v48 = 0LL;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v48);
      *((_DWORD *)v9 + 14) = (_DWORD)v53;
      *((_DWORD *)v9 + 15) = (_DWORD)v51;
      WindowsDeleteString(v54);
      v54 = 0LL;
      WindowsDeleteString(v49);
      goto LABEL_19;
    }
    v38 = 416LL;
LABEL_47:
    v20 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v38,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_34;
  }
  v15 = (char *)WindowsGetStringRawBuffer(v50, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v49,
    v15,
    0xFFFFFFFFFFFFFFFFuLL,
    v16);
  v17 = v9 + 2;
  if ( v9 + 2 != (void **)&v49 )
  {
    if ( *v17 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v17);
    }
    *v17 = v49;
    v49 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v49);
  if ( !*v17 )
  {
    v38 = 411LL;
    goto LABEL_47;
  }
LABEL_19:
  WindowsDeleteString(0LL);
  v53 = 0LL;
  WindowsDeleteString(0LL);
  v51 = 0LL;
  WindowsDeleteString(0LL);
  v48 = 0LL;
  AppPackageInfo = StateRepoNewMenuCache::GetAppPackageInfo(v18, a3, &v48, &v51, &v53);
  v20 = AppPackageInfo;
  if ( AppPackageInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      436LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)AppPackageInfo);
    WindowsDeleteString(v51);
    WindowsDeleteString(v53);
    v31 = v48;
    goto LABEL_33;
  }
  v21 = v48;
  v22 = (char *)WindowsGetStringRawBuffer(v48, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v48,
    v22,
    0xFFFFFFFFFFFFFFFFuLL,
    v23);
  v24 = v9 + 8;
  if ( v9 + 8 != (void **)&v48 )
  {
    if ( *v24 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v24);
    }
    *v24 = v48;
    v48 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v48);
  if ( !*v24 )
  {
    v20 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      438LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    WindowsDeleteString(v51);
    v30 = v53;
    goto LABEL_32;
  }
  v25 = v53;
  v26 = (char *)WindowsGetStringRawBuffer(v53, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v48,
    v26,
    0xFFFFFFFFFFFFFFFFuLL,
    v27);
  v28 = v9 + 9;
  if ( v9 + 9 != (void **)&v48 )
  {
    if ( *v28 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v28);
    }
    *v28 = v48;
    v48 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v48);
  if ( !*v28 )
  {
    v20 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      440LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    v29 = v51;
LABEL_31:
    WindowsDeleteString(v29);
    v30 = v25;
LABEL_32:
    WindowsDeleteString(v30);
    v31 = v21;
LABEL_33:
    WindowsDeleteString(v31);
LABEL_34:
    WindowsDeleteString(v50);
    v50 = 0LL;
LABEL_35:
    WindowsDeleteString(string);
    string = 0LL;
LABEL_36:
    wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(&v55);
    return v20;
  }
  v33 = v51;
  v34 = (char *)WindowsGetStringRawBuffer(v51, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v48,
    v34,
    0xFFFFFFFFFFFFFFFFuLL,
    v35);
  v36 = v9 + 3;
  if ( v9 + 3 != (void **)&v48 )
  {
    if ( *v36 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v36);
    }
    *v36 = v48;
    v48 = 0LL;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v48);
  if ( !*v36 )
  {
    v20 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      442LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    v29 = v33;
    goto LABEL_31;
  }
  *a5 = v9;
  WindowsDeleteString(v33);
  WindowsDeleteString(v25);
  WindowsDeleteString(v21);
  WindowsDeleteString(v50);
  v50 = 0LL;
  WindowsDeleteString(string);
  return 0LL;
}
