/*
 * XREFs of wil::details::lambda_call__lambda_7b092859ea0307f8032d96b18a8687ef___::_lambda_call__lambda_7b092859ea0307f8032d96b18a8687ef___ @ 0x18023EB28
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$4 @ 0x18035FA7F (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$4.c)
 * Callees:
 *     _lambda_7b092859ea0307f8032d96b18a8687ef_::operator() @ 0x18023F158 (_lambda_7b092859ea0307f8032d96b18a8687ef_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_7b092859ea0307f8032d96b18a8687ef___::_lambda_call__lambda_7b092859ea0307f8032d96b18a8687ef___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_7b092859ea0307f8032d96b18a8687ef_::operator()();
  }
  return result;
}
