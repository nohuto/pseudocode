/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_f196e20f90f9019039bb051f038faab7_@@CA@XZ @ 0x18012F6A0
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize @ 0x180018510 (InitOnceBeginInitialize.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

int _lambda_f196e20f90f9019039bb051f038faab7_::_lambda_invoker_cdecl_(void)
{
  int result; // eax
  BOOL fPending; // [rsp+20h] [rbp-28h] BYREF
  LPVOID Context; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(
             &`wil::details::FeatureToggleTelemetry::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
