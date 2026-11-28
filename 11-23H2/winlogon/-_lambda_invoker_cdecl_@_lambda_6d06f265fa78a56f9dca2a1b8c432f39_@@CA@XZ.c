/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_6d06f265fa78a56f9dca2a1b8c432f39_@@CA@XZ @ 0x1400ACDF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int _lambda_6d06f265fa78a56f9dca2a1b8c432f39_::_lambda_invoker_cdecl_(void)
{
  int result; // eax
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  result = InitOnceBeginInitialize(
             &`CandidateAccountManagerPolicyTraceProvider::Instance'::`2'::wrapper,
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
