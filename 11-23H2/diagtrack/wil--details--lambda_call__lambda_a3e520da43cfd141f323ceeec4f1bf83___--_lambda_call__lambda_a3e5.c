/*
 * XREFs of wil::details::lambda_call__lambda_a3e520da43cfd141f323ceeec4f1bf83___::_lambda_call__lambda_a3e520da43cfd141f323ceeec4f1bf83___ @ 0x180165E7C
 * Callers:
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$0 @ 0x18034A639 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a3e520da43cfd141f323ceeec4f1bf83_::operator() @ 0x1800FE510 (_lambda_a3e520da43cfd141f323ceeec4f1bf83_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a3e520da43cfd141f323ceeec4f1bf83___::_lambda_call__lambda_a3e520da43cfd141f323ceeec4f1bf83___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_a3e520da43cfd141f323ceeec4f1bf83_::operator()((__int64 *)a1, a2, a3, a4);
  }
  return result;
}
