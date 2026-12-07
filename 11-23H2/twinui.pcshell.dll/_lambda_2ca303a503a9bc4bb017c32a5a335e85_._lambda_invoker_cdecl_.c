/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_2ca303a503a9bc4bb017c32a5a335e85_@@CA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall _lambda_2ca303a503a9bc4bb017c32a5a335e85_::_lambda_invoker_cdecl_()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( __std_init_once_begin_initialize(
         &`PerfTrack::AppSwitchTelemetry::Instance'::`2'::wrapper,
         1u,
         &fPending,
         &Context) )
  {
    if ( !fPending )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
    }
  }
}
