/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_dfe0dc155f0b4bf464ba5f4adc634e91_@@CA@XZ @ 0x18043C330
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize_0 @ 0x18009ACE6 (InitOnceBeginInitialize_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

int _lambda_dfe0dc155f0b4bf464ba5f4adc634e91_::_lambda_invoker_cdecl_(void)
{
  int result; // eax
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  result = InitOnceBeginInitialize_0(
             &`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper,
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
