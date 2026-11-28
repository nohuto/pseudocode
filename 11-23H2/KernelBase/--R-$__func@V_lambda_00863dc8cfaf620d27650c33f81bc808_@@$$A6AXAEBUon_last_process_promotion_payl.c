/*
 * XREFs of ??R?$__func@V_lambda_00863dc8cfaf620d27650c33f81bc808_@@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@__function@wistd@@UEAAXAEBUon_last_process_promotion_payload@fc@@@Z @ 0x1800E3890
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800E4E34 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wistd::__function::__func<_lambda_00863dc8cfaf620d27650c33f81bc808_,void (fc::on_last_process_promotion_payload const &)>::operator()(
        __int64 a1,
        _DWORD *a2)
{
  if ( a2[1] >= *(_DWORD *)(a1 + 16) )
    wil::details::SetEvent(**(wil::details ***)(a1 + 8), a2);
}
