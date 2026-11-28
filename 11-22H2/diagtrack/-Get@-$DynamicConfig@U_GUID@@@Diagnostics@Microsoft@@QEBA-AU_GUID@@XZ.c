/*
 * XREFs of ?Get@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801D15D8
 * Callers:
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DE668 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EDE18 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetValueByInitType@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAU_GUID@@@Z @ 0x1801D180C (-GetValueByInitType@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrde.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::Get(__int64 a1, _OWORD *a2)
{
  const char *v4; // r9
  unsigned __int16 *i; // rbx
  __int64 v6; // rdx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v8,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  for ( i = (unsigned __int16 *)(a1 + 88); ; ++i )
  {
    if ( i == (unsigned __int16 *)(a1 + 94) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v4);
    v6 = *i;
    *a2 = 0LL;
    if ( (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<_GUID>::GetValueByInitType(a1, v6, a2) )
      break;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  return a2;
}
