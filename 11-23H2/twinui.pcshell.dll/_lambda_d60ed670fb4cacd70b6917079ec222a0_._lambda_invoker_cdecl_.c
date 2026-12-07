/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d60ed670fb4cacd70b6917079ec222a0_@@CA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

int _lambda_d60ed670fb4cacd70b6917079ec222a0_::_lambda_invoker_cdecl_(void)
{
  int result; // eax
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  result = __std_init_once_begin_initialize(
             &`CopilotHotkeyManagerTelemetry::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
    {
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
    }
  }
  return result;
}
