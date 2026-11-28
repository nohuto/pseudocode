/*
 * XREFs of ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x1800D984C
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1800F6334 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800196BC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x1800445D0 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180045180 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??R?$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z @ 0x180052BB0 (--R-$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B0BCC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800D97A4 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x1800D9B58 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ?reset@?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAXXZ @ 0x1800D9C18 (-reset@-$shared_ptr@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@Q.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA1AC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18016726C (--1-$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U-$default_delete@VIUserIdentity@Diagnosti.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
        __int64 a1,
        int a2,
        _OWORD *a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  ImpersonationScope *v14; // rbx
  ImpersonationScope *v15; // r14
  Microsoft::Diagnostics::UserManager *UserManager; // rax
  unsigned __int64 UserContextForSid; // r14
  _CONTEXT *v18; // rbx
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // edi
  const char *v22; // r9
  __int64 v23; // rcx
  __int64 result; // rax
  char *v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rcx
  _QWORD v28[2]; // [rsp+30h] [rbp-98h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+40h] [rbp-88h] BYREF
  ImpersonationScope *v30; // [rsp+50h] [rbp-78h]
  int v31[2]; // [rsp+58h] [rbp-70h]
  __int64 v32; // [rsp+60h] [rbp-68h]
  _BYTE v33[16]; // [rsp+68h] [rbp-60h] BYREF
  _WORD v34[8]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v35; // [rsp+88h] [rbp-40h]
  __int64 v36; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v32 = a5;
  *(_QWORD *)v31 = a7;
  std::shared_ptr<std::wstring const>::reset(a6);
  try
  {
    v14 = 0LL;
    v30 = 0LL;
    v15 = 0LL;
    if ( !*(_BYTE *)(a1 + 113) )
    {
      UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v11,
                      v12,
                      v13);
      *(_OWORD *)v29 = *a3;
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(UserManager, (__int128 *)v29);
      v18 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
      RtlCaptureContext(v18);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v33, 0x3A980u, 2u, (const char *)v18);
      v29[0] = (std::_Ref_count_base *)operator new(8uLL);
      v14 = ImpersonationScope::ImpersonationScope(v29[0], UserContextForSid);
      v15 = v14;
      v30 = v14;
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v33);
    }
    Microsoft::Diagnostics::IUserIdentity::Create(v28, a2, v12, v13);
    v35 = 0LL;
    v36 = 7LL;
    v34[0] = 0;
    v19 = *(_QWORD *)v31;
    LOBYTE(v19) = a4;
    v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _WORD *, _QWORD))(*(_QWORD *)v28[0] + 8LL))(
            v28[0],
            v19,
            v32,
            v34,
            *(_QWORD *)v31);
    v21 = v20;
    if ( v20 >= 0 )
    {
      if ( v35 )
      {
        v25 = (char *)operator new(0x30uLL);
        v29[0] = (std::_Ref_count_base *)v25;
        *((_DWORD *)v25 + 2) = 1;
        *((_DWORD *)v25 + 3) = 1;
        *(_QWORD *)v25 = &std::_Ref_count_obj2<std::wstring const>::`vftable';
        std::wstring::wstring((_QWORD *)v25 + 2, (__int64)v34);
        v29[0] = (std::_Ref_count_base *)(v25 + 16);
        v29[1] = (std::_Ref_count_base *)v25;
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          a6,
          (__int64 *)v29);
        if ( v29[1] )
          std::_Ref_count_base::_Decref(v29[1]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
        v26 = v28[0];
        if ( v28[0] )
          (**(void (__fastcall ***)(_QWORD, __int64))v28[0])(v28[0], 1LL);
        if ( v14 )
          std::default_delete<ImpersonationScope>::operator()(v26, v14);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
          (const char *)0x800710D2LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
        std::unique_ptr<Microsoft::Diagnostics::IUserIdentity>::~unique_ptr<Microsoft::Diagnostics::IUserIdentity>(v28);
        if ( v15 )
          std::default_delete<ImpersonationScope>::operator()(v27, v14);
        result = 2147946706LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13F,
        (int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
      v23 = v28[0];
      if ( v28[0] )
        (**(void (__fastcall ***)(_QWORD, __int64))v28[0])(v28[0], 1LL);
      if ( v15 )
        std::default_delete<ImpersonationScope>::operator()(v23, v14);
      result = v21;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x145,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
                           v22);
  }
  return result;
}
