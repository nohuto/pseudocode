/*
 * XREFs of ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x1800512D8
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x180038104 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?reset@?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAXXZ @ 0x180050088 (-reset@-$shared_ptr@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@Q.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800500BC (--4-$shared_ptr@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAAA.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x1800515D8 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051698 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051CA0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x180052504 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800525AC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x1800526C8 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z @ 0x180105574 (--R-$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z.c)
 *     ??1?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18011CBC8 (--1-$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U-$default_delete@VIUserIdentity@Diagnosti.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
        __int64 a1,
        unsigned int a2,
        __int128 *a3,
        char a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7)
{
  ImpersonationScope *v11; // rbx
  Microsoft::Diagnostics::UserManager *UserManager; // rax
  unsigned __int64 UserContextForSid; // r14
  _CONTEXT *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // eax
  unsigned int v18; // edi
  const char *v19; // r9
  __int64 v20; // rcx
  __int64 result; // rax
  _DWORD *v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // [rsp+20h] [rbp-A8h]
  _QWORD v26[2]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v27; // [rsp+40h] [rbp-88h] BYREF
  ImpersonationScope *v28; // [rsp+50h] [rbp-78h]
  int v29[2]; // [rsp+58h] [rbp-70h]
  _BYTE v30[16]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v31[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v32; // [rsp+80h] [rbp-48h]
  __int64 v33; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_QWORD *)v29 = a7;
  std::shared_ptr<std::wstring const>::reset(a6);
  try
  {
    v11 = 0LL;
    v28 = 0LL;
    if ( !*(_BYTE *)(a1 + 113) )
    {
      UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v27 = *a3;
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(UserManager);
      v14 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL);
      RtlCaptureContext(v14);
      LOBYTE(v15) = 2;
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(v30, 240000LL, v15, v14);
      *(_QWORD *)&v27 = operator new(8uLL);
      v11 = ImpersonationScope::ImpersonationScope((ImpersonationScope *)v27, UserContextForSid);
      v28 = v11;
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v30);
    }
    Microsoft::Diagnostics::IUserIdentity::Create(v26, a2);
    v31[0] = 0LL;
    v32 = 0LL;
    v33 = 7LL;
    v16 = *(_QWORD *)v29;
    v25 = v29[0];
    LOBYTE(v16) = a4;
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD *))(*(_QWORD *)v26[0] + 8LL))(
            v26[0],
            v16,
            a5,
            v31);
    v18 = v17;
    if ( v17 >= 0 )
    {
      if ( v32 )
      {
        v22 = operator new(0x30uLL);
        *(_QWORD *)&v27 = v22;
        v22[2] = 1;
        v22[3] = 1;
        *(_QWORD *)v22 = &std::_Ref_count_obj2<std::wstring const>::`vftable';
        std::wstring::wstring((_QWORD *)v22 + 2, (__int64)v31);
        *(_QWORD *)&v27 = v22 + 4;
        *((_QWORD *)&v27 + 1) = v22;
        std::shared_ptr<std::wstring const>::operator=(a6, (__int64 *)&v27);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v27);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
        v23 = v26[0];
        if ( v26[0] )
          (**(void (__fastcall ***)(_QWORD, __int64))v26[0])(v26[0], 1LL);
        if ( v11 )
          std::default_delete<ImpersonationScope>::operator()(v23, v11);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
          (const char *)0x800710D2LL,
          v25);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
        std::unique_ptr<Microsoft::Diagnostics::IUserIdentity>::~unique_ptr<Microsoft::Diagnostics::IUserIdentity>(v26);
        if ( v11 )
          std::default_delete<ImpersonationScope>::operator()(v24, v11);
        result = 2147946706LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v17,
        v25);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
      v20 = v26[0];
      if ( v26[0] )
        (**(void (__fastcall ***)(_QWORD, __int64))v26[0])(v26[0], 1LL);
      if ( v11 )
        std::default_delete<ImpersonationScope>::operator()(v20, v11);
      result = v18;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x145,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
                           v19);
  }
  return result;
}
