/*
 * XREFs of ?TestExpirationTimerCallback@details@tip@@YA_NI@Z @ 0x18005FA70
 * Callers:
 *     <none>
 * Callees:
 *     ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x180032F88 (--$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV-$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180061D50 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUE.c)
 *     ??$FindExpiredTestsInMap@UProcessTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@01@AEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@4@@Z @ 0x180061E80 (--$FindExpiredTestsInMap@UProcessTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@.c)
 *     ??0ExpiredTestContext@details@tip@@QEAA@XZ @ 0x180061F14 (--0ExpiredTestContext@details@tip@@QEAA@XZ.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

char __fastcall tip::details::TestExpirationTimerCallback(tip::details *this)
{
  int v1; // ebx
  RTL_SRWLOCK *v2; // rbx
  char v3; // di
  void *v4; // rdx
  PVOID v5; // rcx
  char v6; // bl
  tip::details::ShutdownTestReporter *v7; // rcx
  PVOID P[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]
  _BYTE v11[28]; // [rsp+38h] [rbp-30h] BYREF
  int v12; // [rsp+54h] [rbp-14h]
  RTL_SRWLOCK *v13; // [rsp+78h] [rbp+10h] BYREF

  v1 = (int)this;
  tip::details::ExpiredTestContext::ExpiredTestContext((tip::details::ExpiredTestContext *)v11);
  v10 = 0LL;
  v12 = v1;
  v2 = tip::details::g_ptestsProcess;
  *(_OWORD *)P = 0LL;
  RtlAcquireSRWLockExclusive(tip::details::g_ptestsProcess);
  v13 = v2;
  v3 = tip::details::FindExpiredTestsInMap<tip::details::ProcessTestData>(v11, &v2[1], P);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
  tip::details::FailTests<tip::details::ProcessTestManager>((__int64)v2, 16404, (unsigned int **)P);
  v5 = P[0];
  if ( P[0] )
    tip::details_abi::RtlFreeFastFailOnErr(P[0], v4);
  v6 = v3 | tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestFailExpired(v5, v11);
  tip::details::ShutdownTestReporter::ReportCachedResults(v7);
  return v6;
}
