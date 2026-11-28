/*
 * XREFs of wil::details::lambda_call__lambda_52144d6c5017b8fabcbcc1872a9a1b1e___::_lambda_call__lambda_52144d6c5017b8fabcbcc1872a9a1b1e___ @ 0x18015E860
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$1 @ 0x1803663C6 (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_52144d6c5017b8fabcbcc1872a9a1b1e_::operator() @ 0x18029FC04 (_lambda_52144d6c5017b8fabcbcc1872a9a1b1e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_52144d6c5017b8fabcbcc1872a9a1b1e___::_lambda_call__lambda_52144d6c5017b8fabcbcc1872a9a1b1e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_52144d6c5017b8fabcbcc1872a9a1b1e_::operator()(a1);
  }
  return result;
}
