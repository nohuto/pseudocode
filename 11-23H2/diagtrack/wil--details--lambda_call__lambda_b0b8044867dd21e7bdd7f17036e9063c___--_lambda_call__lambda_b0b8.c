/*
 * XREFs of wil::details::lambda_call__lambda_b0b8044867dd21e7bdd7f17036e9063c___::_lambda_call__lambda_b0b8044867dd21e7bdd7f17036e9063c___ @ 0x1801E3108
 * Callers:
 *     _Microsoft::Diagnostics::EnterpriseData::Initialize_::_1_::dtor$0 @ 0x18035A44E (_Microsoft--Diagnostics--EnterpriseData--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_b0b8044867dd21e7bdd7f17036e9063c_::operator() @ 0x1801E34A8 (_lambda_b0b8044867dd21e7bdd7f17036e9063c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_b0b8044867dd21e7bdd7f17036e9063c___::_lambda_call__lambda_b0b8044867dd21e7bdd7f17036e9063c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_b0b8044867dd21e7bdd7f17036e9063c_::operator()();
  }
  return result;
}
