/*
 * XREFs of ?ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z @ 0x18017264C
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180073310 (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?lock_exclusive_if_not_shutting_down@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800E15C0 (-lock_exclusive_if_not_shutting_down@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E3394 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?push_back@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_NAEBUEnrichedAggregateReport@details@2@@Z @ 0x18017743C (-push_back@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_NAEBUEnrichedAggr.c)
 *     ?reserve@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z @ 0x180177824 (-reserve@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z.c)
 */

char __fastcall tip2::details::TestReportingCache::ConsumeEnrichedData(_RTL_SRWLOCK *a1, __int64 a2)
{
  tip2::details::TestReportingCache *v2; // rdi
  char v4; // bl
  __int64 v5; // rbx
  __int64 v6; // rsi
  _RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  v2 = tip2::details::g_ptestReportingCache;
  tip2::details::lock_exclusive_if_not_shutting_down(&v8, (_RTL_SRWLOCK *)tip2::details::g_ptestReportingCache + 1);
  v4 = 0;
  if ( (unsigned __int8)tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::reserve(a2, *((_QWORD *)v2 + 64)) )
  {
    v5 = *((_QWORD *)v2 + 62);
    v6 = v5 + 36LL * *((_QWORD *)v2 + 64);
    while ( v5 != v6 )
    {
      tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::push_back(a2, v5);
      v5 += 36LL;
    }
    tip2::vector_nothrow<unsigned int>::clear((__int64)v2 + 496);
    v4 = 1;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
  return v4;
}
