/*
 * XREFs of _lambda_1e65f1bd86c69cffa4e82cca78acb4e5_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ProcessScribbleFrame@CComputeScribbleScheduler@@AEAAJXZ
 */

__int64 __fastcall lambda_1e65f1bd86c69cffa4e82cca78acb4e5_::_lambda_invoker_cdecl_(
        CComputeScribbleScheduler *a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CComputeScribbleScheduler::ProcessScribbleFrame(a1, a2, a3);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      485LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribblescheduler.cpp",
      (const char *)(unsigned int)v3);
  }
  return 0LL;
}
