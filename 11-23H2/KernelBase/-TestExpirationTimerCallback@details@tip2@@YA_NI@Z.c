/*
 * XREFs of ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z @ 0x1800DB880
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip2@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@01@GAEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BBE10 (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@@details@tip.c)
 *     ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BBFE0 (--$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@GAEBV.c)
 *     ??$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BC1C4 (--$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestCon.c)
 *     ??0ExpiredTestContext@details@tip2@@QEAA@XZ @ 0x1800D11E4 (--0ExpiredTestContext@details@tip2@@QEAA@XZ.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800D9778 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

bool __fastcall tip2::details::TestExpirationTimerCallback(tip2::details *this)
{
  int v1; // ebx
  tip2::details::ProcessTestManager *v2; // rbx
  char v3; // si
  void *v4; // rdx
  __int64 v5; // rbx
  char v6; // di
  void *v7; // rdx
  tip2::details::ShutdownTestReporter *v8; // rcx
  PVOID P[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h]
  _BYTE v12[28]; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+54h] [rbp-Ch]
  _RTL_SRWLOCK *v14; // [rsp+78h] [rbp+18h] BYREF

  v1 = (int)this;
  tip2::details::ExpiredTestContext::ExpiredTestContext((tip2::details::ExpiredTestContext *)v12);
  v11 = 0LL;
  v13 = v1;
  v2 = tip2::details::g_ptestsProcess;
  *(_OWORD *)P = 0LL;
  wil::srwlock::lock_exclusive((_RTL_SRWLOCK *)tip2::details::g_ptestsProcess, &v14);
  v3 = tip2::details::FindExpiredTestsInVector<tip2::details::ProcessTestData>(
         (__int64)v12,
         (__int64 **)v2 + 1,
         (__int64)P);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
  tip2::details::FailTests<tip2::details::ProcessTestManager>((__int64)v2, 16404, (unsigned int **)P);
  if ( P[0] )
    tip2::details_abi::RtlFreeFastFailOnErr(P[0], v4);
  v5 = tip2::details::g_ptestsMachine;
  v11 = 0LL;
  *(_OWORD *)P = 0LL;
  wil::srwlock::lock_exclusive((_RTL_SRWLOCK *)tip2::details::g_ptestsMachine, &v14);
  v6 = tip2::details::FindExpiredTestsInVector<tip2::details::ProcessTestData>(
         (__int64)v12,
         (__int64 **)(v5 + 8),
         (__int64)P);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
  tip2::details::FailTests<tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>>(v5, 16404, P);
  v8 = (tip2::details::ShutdownTestReporter *)P[0];
  if ( P[0] )
    tip2::details_abi::RtlFreeFastFailOnErr(P[0], v7);
  tip2::details::ShutdownTestReporter::ReportCachedResults(v8);
  return v3 | v6;
}
