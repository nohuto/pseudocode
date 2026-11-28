/*
 * XREFs of ?GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B1434
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180077794 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800B1510 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  struct _Mtx_internal_imp_t *v7; // rdi
  __int64 v8; // rbx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  char v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = 0LL;
  if ( (unsigned __int16)(qword_180404B6A - 3) <= 1u )
    return a1;
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180404AD0 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x67,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v9 = *a2;
  Microsoft::Diagnostics::TenantManager::GetTenant(*((_QWORD *)&xmmword_180404AD0 + 1), &v9, &v13);
  v5 = v13;
  if ( !v13 )
    return a1;
  v7 = (struct _Mtx_internal_imp_t *)(v13 + 8);
  v10 = v13 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(v13 + 8));
  v11 = 1;
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
  _Mtx_unlock(v7);
  return v8;
}
