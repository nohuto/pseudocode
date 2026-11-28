/*
 * XREFs of ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x180133350
 * Callers:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800167F4 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$lower_bound@V?$heap_vector_iterator@I@details_abi@wil@@I@details@wil@@YA?AV?$heap_vector_iterator@I@details_abi@1@V231@0AEBI@Z @ 0x180130A64 (--$lower_bound@V-$heap_vector_iterator@I@details_abi@wil@@I@details@wil@@YA-AV-$heap_vector_iter.c)
 *     ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x180132DA0 (-get@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelem.c)
 *     ?insert@heap_buffer@details_abi@wil@@QEAA_NPEAX0_K@Z @ 0x180132F5C (-insert@heap_buffer@details_abi@wil@@QEAA_NPEAX0_K@Z.c)
 */

char __fastcall wil::details::feature_reporting_tracker::should_report_hash(
        wil::details::feature_reporting_tracker *this,
        unsigned int a2)
{
  _DWORD *v3; // rcx
  PRTL_SRWLOCK SRWLock; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = a2;
  v3 = (_DWORD *)wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_f196e20f90f9019039bb051f038faab7_::_lambda_invoker_cdecl_)[1];
  if ( !v3 || !*v3 || !tlgKeywordOn((__int64)v3, 0x400000000000LL) )
    return 0;
  wil::AcquireSRWLockExclusive(&SRWLock, (_RTL_SRWLOCK *)this + 1);
  wil::details::lower_bound<wil::details_abi::heap_vector_iterator<unsigned int>,unsigned int>(
    &v6,
    *((_DWORD **)this + 2),
    *((_QWORD *)this + 3),
    &v7);
  if ( v6 != *((void **)this + 3) && *(_DWORD *)v6 == v7 )
  {
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return 0;
  }
  wil::details_abi::heap_buffer::insert((void **)this + 2, (char *)v6, &v7, 4uLL);
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  return 1;
}
