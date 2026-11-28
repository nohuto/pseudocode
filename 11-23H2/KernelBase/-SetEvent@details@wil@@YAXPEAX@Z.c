/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800E4E34
 * Callers:
 *     ??R?$__func@V_lambda_00863dc8cfaf620d27650c33f81bc808_@@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@__function@wistd@@UEAAXAEBUon_last_process_promotion_payload@fc@@@Z @ 0x1800E3890 (--R-$__func@V_lambda_00863dc8cfaf620d27650c33f81bc808_@@$$A6AXAEBUon_last_process_promotion_payl.c)
 * Callees:
 *     SetEvent @ 0x180062800 (SetEvent.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132C74 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x92D, v2, v3);
}
