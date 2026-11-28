/*
 * XREFs of ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x18021886C
 * Callers:
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ @ 0x180219280 (-Initialize@UserCache@UserHelpers@@QEAAXXZ.c)
 *     ?OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z @ 0x180219A00 (-OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventA.c)
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x18021B2E0 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004BB4C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ @ 0x1802180F0 (--1CachedData@UserCache@UserHelpers@@QEAA@XZ.c)
 *     ?GetUserSidString@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x1802190B8 (-GetUserSidString@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6A.c)
 *     ?GetUserTokenHandle@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x18021919C (-GetUserTokenHandle@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_p.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall UserHelpers::UserCache::CacheForUser(__int64 a1, __int64 a2)
{
  _QWORD *UserTokenHandle; // rbx
  _DWORD *v5; // rax
  _WORD *v6; // rdx
  unsigned __int64 v7; // r8
  WCHAR *v8; // rcx
  HKEY v9; // r14
  DWORD LastError; // ebx
  unsigned __int32 v11; // eax
  _DWORD *v12; // rax
  __int64 (__fastcall *v13)(__int64, HSTRING *); // r15
  HSTRING v14; // r14
  DWORD v15; // ebx
  int v16; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-79h]
  __int128 hObject; // [rsp+30h] [rbp-69h] BYREF
  __int128 hKey; // [rsp+40h] [rbp-59h] BYREF
  int v21; // [rsp+50h] [rbp-49h]
  __int128 v22; // [rsp+58h] [rbp-41h] BYREF
  __int128 v23; // [rsp+70h] [rbp-29h] BYREF
  __int128 v24; // [rsp+80h] [rbp-19h] BYREF
  __int128 v25; // [rsp+90h] [rbp-9h]
  __int128 v26; // [rsp+A0h] [rbp+7h]
  HSTRING string[2]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *(_QWORD *)&hObject = a1;
  v21 = 0;
  v23 = 0LL;
  *(_QWORD *)&v25 = 0LL;
  *((_QWORD *)&v25 + 1) = 7LL;
  LOWORD(v24) = 0;
  v26 = 0uLL;
  string[0] = 0LL;
  UserTokenHandle = (_QWORD *)UserHelpers::GetUserTokenHandle(&hObject);
  v5 = operator new(0x18uLL);
  *(_QWORD *)&hKey = v5;
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  *((_QWORD *)v5 + 2) = *UserTokenHandle;
  *UserTokenHandle = 0LL;
  v22 = 0LL;
  hKey = v23;
  *(_QWORD *)&v23 = v5 + 4;
  *((_QWORD *)&v23 + 1) = v5;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&hKey);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v22);
  if ( (unsigned __int64)(hObject - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)hObject);
  v6 = *(_WORD **)UserHelpers::GetUserSidString((LPWSTR *)&hObject);
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  std::wstring::assign((char **)&v24, v6, v7);
  if ( (_QWORD)hObject )
    LocalFree((HLOCAL)hObject);
  *(_QWORD *)&hKey = 0LL;
  v21 = 6;
  UserHelpers::GetUserSidString((LPWSTR *)&hObject);
  v8 = (WCHAR *)hObject;
  if ( (_QWORD)hObject )
  {
    v9 = (HKEY)hKey;
    if ( (_QWORD)hKey )
    {
      LastError = GetLastError();
      RegCloseKey(v9);
      SetLastError(LastError);
      v8 = (WCHAR *)hObject;
    }
    *(_QWORD *)&hKey = 0LL;
    v11 = RegOpenKeyExW(HKEY_USERS, v8, 0, 0xF003Fu, (PHKEY)&hKey);
    if ( v11 )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        129LL,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserHelpers.h",
        (const char *)v11,
        phkResult);
    v8 = (WCHAR *)hObject;
  }
  if ( v8 )
    LocalFree(v8);
  v12 = operator new(0x18uLL);
  *(_OWORD *)v12 = 0LL;
  v12[2] = 1;
  v12[3] = 1;
  *(_QWORD *)v12 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::`vftable';
  *((_QWORD *)v12 + 2) = hKey;
  *(_QWORD *)&hKey = 0LL;
  v22 = 0LL;
  hObject = v26;
  *(_QWORD *)&v26 = v12 + 4;
  *((_QWORD *)&v26 + 1) = v12;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&hObject);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v22);
  if ( (_QWORD)hKey )
    RegCloseKey((HKEY)hKey);
  if ( a2 )
  {
    v13 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 48LL);
    v14 = string[0];
    if ( string[0] )
    {
      v15 = GetLastError();
      WindowsDeleteString(v14);
      SetLastError(v15);
    }
    string[0] = 0LL;
    v16 = v13(a2, string);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        324LL,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserCache.h",
        (const char *)(unsigned int)v16,
        phkResult);
  }
  *(_OWORD *)a1 = v23;
  v23 = 0LL;
  *(_OWORD *)(a1 + 16) = v24;
  *(_OWORD *)(a1 + 32) = v25;
  *(_QWORD *)&v25 = 0LL;
  *((_QWORD *)&v25 + 1) = 7LL;
  LOWORD(v24) = 0;
  *(_OWORD *)(a1 + 48) = v26;
  v26 = 0LL;
  *(HSTRING *)(a1 + 64) = string[0];
  string[0] = 0LL;
  UserHelpers::UserCache::CachedData::~CachedData((UserHelpers::UserCache::CachedData *)&v23);
  return a1;
}
