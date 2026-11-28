/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18017C44C
 * Callers:
 *     ??R?$__func@V_lambda_00863dc8cfaf620d27650c33f81bc808_@@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@__function@wistd@@UEAAXAEBUon_last_process_promotion_payload@fc@@@Z @ 0x18017B330 (--R-$__func@V_lambda_00863dc8cfaf620d27650c33f81bc808_@@$$A6AXAEBUon_last_process_promotion_payl.c)
 * Callees:
 *     SetEvent @ 0x1800B7AB0 (SetEvent.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180131830 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  __int64 v2; // r8
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v2, v3);
}
