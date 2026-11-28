/*
 * XREFs of ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x1800B0918
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180077794 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800B1510 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B980C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
    if ( !_InterlockedCompareExchange64(&qword_180404A48, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x59,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    return qword_180404A48;
  }
  else
  {
    if ( (unsigned int)a2 - 2 > 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x78,
        (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        a4);
    v12 = 0LL;
    v5 = &off_1803344D0;
    if ( a2 != 2 )
      v5 = &off_1803341F0;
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
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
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
