/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_748a8e5a7e823f3a8a7df59a8f7b9957_@@CAXXZ @ 0x180135AD0
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize @ 0x18000F690 (InitOnceBeginInitialize.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

void _lambda_748a8e5a7e823f3a8a7df59a8f7b9957_::_lambda_invoker_cdecl_(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( InitOnceBeginInitialize(&`ProcessCreationTraceProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
}
