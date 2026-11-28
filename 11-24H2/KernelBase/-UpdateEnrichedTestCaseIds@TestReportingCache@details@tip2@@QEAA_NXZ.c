/*
 * XREFs of ?UpdateEnrichedTestCaseIds@TestReportingCache@details@tip2@@QEAA_NXZ @ 0x180176940
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180073310 (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?lock_exclusive_if_not_shutting_down@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800E15C0 (-lock_exclusive_if_not_shutting_down@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E3394 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV?$vector_nothrow@I@2@@Z @ 0x1801744D4 (-ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV-$vector_nothrow@I@2@@Z.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x180176844 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 */

char __fastcall tip2::details::TestReportingCache::UpdateEnrichedTestCaseIds(_RTL_SRWLOCK *this)
{
  tip2::details::TestReportingCache *v1; // rdi
  char v2; // bl
  int EnrichedTestCaseIds; // eax
  _RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  v1 = tip2::details::g_ptestReportingCache;
  tip2::details::lock_exclusive_if_not_shutting_down(&v5, (_RTL_SRWLOCK *)tip2::details::g_ptestReportingCache + 1);
  v2 = 0;
  if ( v5 )
  {
    EnrichedTestCaseIds = tip2::details::ReadEnrichedTestCaseIds((char **)v1 + 65);
    if ( EnrichedTestCaseIds )
      tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo(
        "UpdateEnrichedTestCaseIds failed, hr = 0x%08X",
        EnrichedTestCaseIds);
    else
      v2 = 1;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v5);
  return v2;
}
