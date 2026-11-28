/*
 * XREFs of ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x180131D80
 * Callers:
 *     ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x1800B03E0 (-notify@failure_subscription_manager@details@wil@@QEAA-AUWilFailureReportInformation@@KAEBUWilFa.c)
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C58A0 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18007CC68 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E3394 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7250 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x180131930 (-get@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelem.c)
 *     ?insert@heap_buffer@details_abi@wil@@QEAA_NPEAX0_K@Z @ 0x180131A38 (-insert@heap_buffer@details_abi@wil@@QEAA_NPEAX0_K@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

char __fastcall wil::details::feature_reporting_tracker::should_report_hash(_RTL_SRWLOCK *this, unsigned int a2)
{
  __int64 *v3; // rax
  char result; // al
  char v5; // bl
  char *Ptr; // rdx
  unsigned __int64 v7; // rcx
  char *v8; // rax
  _RTL_SRWLOCK *v9; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = a2;
  v3 = wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::get(
         (__int64)this,
         (void (__cdecl *)())_lambda_f196e20f90f9019039bb051f038faab7_::_lambda_invoker_cdecl_);
  result = wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v3, 0, 0x400000000000LL);
  v5 = 0;
  if ( result )
  {
    wil::AcquireSRWLockExclusive(&v9, this + 1);
    Ptr = (char *)this[2].Ptr;
    v7 = ((char *)this[3].Ptr - (char *)Ptr) >> 2;
    while ( v7 )
    {
      v8 = &Ptr[4 * (v7 >> 1)];
      if ( *(_DWORD *)v8 >= v10 )
      {
        v7 >>= 1;
      }
      else
      {
        Ptr = v8 + 4;
        v7 += -1LL - (v7 >> 1);
      }
    }
    if ( Ptr == this[3].Ptr || *(_DWORD *)Ptr != v10 )
    {
      wil::details_abi::heap_buffer::insert((wil::details_abi::heap_buffer *)&this[2], Ptr, &v10, 4uLL);
      v5 = 1;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v9);
    return v5;
  }
  return result;
}
