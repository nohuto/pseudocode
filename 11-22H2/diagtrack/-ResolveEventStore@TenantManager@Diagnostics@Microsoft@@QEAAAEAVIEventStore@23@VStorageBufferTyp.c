/*
 * XREFs of ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x180046ED8
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017FE8C (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800473E0 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180133BF0 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::ResolveEventStore(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  wchar_t **v5; // rax
  _QWORD *v6; // rbx
  struct _Mtx_internal_imp_t *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rbx
  unsigned int v10[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 || a2 == 1 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459160, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x60,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    return xmmword_180459160;
  }
  else
  {
    if ( (unsigned int)a2 - 2 > 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x78,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        a4);
    v12 = 0LL;
    v5 = &off_180371CA8;
    if ( a2 != 2 )
      v5 = (wchar_t **)&off_180371CB8;
    *(_OWORD *)v10 = *(_OWORD *)v5;
    Microsoft::Diagnostics::TenantManager::GetTenant(a1, v10, &v12);
    v6 = (_QWORD *)v12;
    v7 = (struct _Mtx_internal_imp_t *)(v12 + 8);
    *(_QWORD *)v10 = v12 + 8;
    std::_Mutex_base::lock((std::_Mutex_base *)(v12 + 8));
    LOBYTE(v10[2]) = 1;
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *))(*v6 + 40LL))(v6) )
    {
      v8 = v6[13];
      if ( v8 && v8 + 60000 >= Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x72,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)0x9D,
          v10[0]);
      wil::details::in1diag3::FailFast_Win32(
        retaddr,
        (void *)0x6E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)0x65E,
        v10[0]);
    }
    v9 = v6[14];
    _Mtx_unlock(v7);
    return v9;
  }
}
