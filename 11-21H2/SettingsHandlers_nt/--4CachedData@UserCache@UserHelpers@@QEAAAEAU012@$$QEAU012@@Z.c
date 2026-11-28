/*
 * XREFs of ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z @ 0x1802182EC
 * Callers:
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ @ 0x180219280 (-Initialize@UserCache@UserHelpers@@QEAAXXZ.c)
 *     ?OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z @ 0x180219A00 (-OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventA.c)
 *     ?OnUserRemoved@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z @ 0x180219B20 (-OnUserRemoved@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEven.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall UserHelpers::UserCache::CachedData::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  _OWORD *v6; // r14
  char **v7; // rsi
  unsigned __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  HSTRING *v13; // rsi
  HSTRING *v14; // r14
  HSTRING v15; // r15
  HSTRING v16; // rbp
  DWORD LastError; // ebx
  __int64 v19; // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+28h] [rbp-20h]

  if ( a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    *a2 = 0LL;
    a2[1] = 0LL;
    v19 = *a1;
    *a1 = v4;
    v20 = a1[1];
    a1[1] = v5;
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v19);
  }
  v6 = a2 + 2;
  v7 = (char **)(a1 + 2);
  if ( a1 + 2 != a2 + 2 )
  {
    v8 = a1[5];
    if ( v8 >= 8 )
      std::_Deallocate<16,0>(*v7, 2 * v8 + 2);
    a1[4] = 0LL;
    a1[5] = 7LL;
    *(_WORD *)v7 = 0;
    *(_OWORD *)v7 = *v6;
    *((_OWORD *)a1 + 2) = *((_OWORD *)a2 + 2);
    a2[4] = 0LL;
    a2[5] = 7LL;
    *(_WORD *)v6 = 0;
  }
  v9 = a2 + 6;
  v10 = a1 + 6;
  if ( a1 + 6 != a2 + 6 )
  {
    v11 = *v9;
    v12 = a2[7];
    *v9 = 0LL;
    a2[7] = 0LL;
    v19 = *v10;
    *v10 = v11;
    v20 = a1[7];
    a1[7] = v12;
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v19);
  }
  v13 = (HSTRING *)(a2 + 8);
  v14 = (HSTRING *)(a1 + 8);
  if ( a1 + 8 != a2 + 8 )
  {
    v15 = *v13;
    v16 = *v14;
    if ( *v14 )
    {
      LastError = GetLastError();
      WindowsDeleteString(v16);
      SetLastError(LastError);
    }
    *v14 = v15;
    *v13 = 0LL;
  }
  return a1;
}
