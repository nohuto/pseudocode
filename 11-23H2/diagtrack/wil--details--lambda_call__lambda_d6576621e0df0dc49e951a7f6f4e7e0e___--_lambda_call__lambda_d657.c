/*
 * XREFs of wil::details::lambda_call__lambda_d6576621e0df0dc49e951a7f6f4e7e0e___::_lambda_call__lambda_d6576621e0df0dc49e951a7f6f4e7e0e___ @ 0x180165974
 * Callers:
 *     _Microsoft::Diagnostics::ITraceProfileDef::Create_::_1_::dtor$0 @ 0x18034B4A6 (_Microsoft--Diagnostics--ITraceProfileDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d6576621e0df0dc49e951a7f6f4e7e0e_::operator() @ 0x18023DA9C (_lambda_d6576621e0df0dc49e951a7f6f4e7e0e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d6576621e0df0dc49e951a7f6f4e7e0e___::_lambda_call__lambda_d6576621e0df0dc49e951a7f6f4e7e0e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_d6576621e0df0dc49e951a7f6f4e7e0e_::operator()(a1);
  }
  return result;
}
