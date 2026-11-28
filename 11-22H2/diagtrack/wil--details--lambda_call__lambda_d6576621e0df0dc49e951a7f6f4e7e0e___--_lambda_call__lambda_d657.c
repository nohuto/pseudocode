/*
 * XREFs of wil::details::lambda_call__lambda_d6576621e0df0dc49e951a7f6f4e7e0e___::_lambda_call__lambda_d6576621e0df0dc49e951a7f6f4e7e0e___ @ 0x1801660A4
 * Callers:
 *     _Microsoft::Diagnostics::ITraceProfileDef::Create_::_1_::dtor$0 @ 0x18034D9D1 (_Microsoft--Diagnostics--ITraceProfileDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d6576621e0df0dc49e951a7f6f4e7e0e_::operator() @ 0x18023EC1C (_lambda_d6576621e0df0dc49e951a7f6f4e7e0e_--operator().c)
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
