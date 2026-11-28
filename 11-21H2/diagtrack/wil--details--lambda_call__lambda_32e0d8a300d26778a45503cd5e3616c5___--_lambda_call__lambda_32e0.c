/*
 * XREFs of wil::details::lambda_call__lambda_32e0d8a300d26778a45503cd5e3616c5___::_lambda_call__lambda_32e0d8a300d26778a45503cd5e3616c5___ @ 0x18012E8D8
 * Callers:
 *     _Microsoft::Diagnostics::IFilterDef::Create_::_1_::dtor$0 @ 0x180311407 (_Microsoft--Diagnostics--IFilterDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_32e0d8a300d26778a45503cd5e3616c5_::operator() @ 0x18012E8F8 (_lambda_32e0d8a300d26778a45503cd5e3616c5_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_32e0d8a300d26778a45503cd5e3616c5___::_lambda_call__lambda_32e0d8a300d26778a45503cd5e3616c5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_32e0d8a300d26778a45503cd5e3616c5_::operator()(a1);
  }
  return result;
}
