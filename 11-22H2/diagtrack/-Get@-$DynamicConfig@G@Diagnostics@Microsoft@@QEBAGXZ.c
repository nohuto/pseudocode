/*
 * XREFs of ?Get@?$DynamicConfig@G@Diagnostics@Microsoft@@QEBAGXZ @ 0x1801D14A8
 * Callers:
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018842C (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetValueByInitType@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAG@Z @ 0x1801D166C (-GetValueByInitType@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::Get(__int64 a1)
{
  const char *v2; // r9
  unsigned __int16 *i; // rbx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v5,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  for ( i = (unsigned __int16 *)(a1 + 88); ; ++i )
  {
    if ( i == (unsigned __int16 *)(a1 + 94) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v2);
    v7 = 0;
    if ( (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned short>::GetValueByInitType(a1, *i, &v7) )
      break;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  return v7;
}
