/*
 * XREFs of ?GetActiveUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1801AF5A8
 * Callers:
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022EA80 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800526D8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18008EA70 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetActiveUserSidForSession(
        Microsoft::Diagnostics::UserManager *this,
        _QWORD *a2,
        unsigned int a3)
{
  int SessionActiveShellUserToken; // eax
  int v8; // eax
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  _QWORD *i; // rcx
  int v11; // [rsp+20h] [rbp-38h]
  _BYTE v12[48]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v14; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v15; // [rsp+68h] [rbp+10h]
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v15 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v12,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  if ( a3 == -1 )
  {
    std::wstring::wstring(a2, (__int64)&qword_1804538B8);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
    return a2;
  }
  else
  {
    v14 = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &v14,
      0LL);
    SessionActiveShellUserToken = UMgrGetSessionActiveShellUserToken(a3, &v14);
    if ( SessionActiveShellUserToken < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x24A,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)SessionActiveShellUserToken,
        v11);
    v16 = 0LL;
    v8 = UMgrQueryUserContext(v14, &v16);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x24D,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v8,
        v11);
    Session = Microsoft::Diagnostics::UserManager::GetSession(this, a3);
    for ( i = (_QWORD *)*((_QWORD *)Session + 1); i != *((_QWORD **)Session + 2); i += 14 )
    {
      if ( *i == v16 )
      {
        std::wstring::wstring(a2, (__int64)(i + 1));
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v14);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
        return a2;
      }
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v14);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
    std::wstring::wstring(a2, (__int64)&qword_1804538B8);
    return a2;
  }
}
