/*
 * XREFs of wil::details::lambda_call__lambda_8d38c30e42df8ebf79e5a5e6a35fe81e___::_lambda_call__lambda_8d38c30e42df8ebf79e5a5e6a35fe81e___ @ 0x18005C74C
 * Callers:
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x18034889C (_Microsoft--Diagnostics--SinglePropertyFilterDef--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_8d38c30e42df8ebf79e5a5e6a35fe81e_::operator() @ 0x18005C76C (_lambda_8d38c30e42df8ebf79e5a5e6a35fe81e_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__lambda_8d38c30e42df8ebf79e5a5e6a35fe81e___::_lambda_call__lambda_8d38c30e42df8ebf79e5a5e6a35fe81e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_8d38c30e42df8ebf79e5a5e6a35fe81e_::operator()(a1);
  }
  return result;
}
