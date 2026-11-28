/*
 * XREFs of wil::details::lambda_call__lambda_c812702fafc2775d0dad0b2a3f393cc5___::_lambda_call__lambda_c812702fafc2775d0dad0b2a3f393cc5___ @ 0x180253480
 * Callers:
 *     _Microsoft::Diagnostics::IConfigurationDef::Create_::_1_::dtor$0_0 @ 0x180360698 (_Microsoft--Diagnostics--IConfigurationDef--Create_--_1_--dtor$0_0.c)
 * Callees:
 *     _lambda_c812702fafc2775d0dad0b2a3f393cc5_::operator() @ 0x180253538 (_lambda_c812702fafc2775d0dad0b2a3f393cc5_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c812702fafc2775d0dad0b2a3f393cc5___::_lambda_call__lambda_c812702fafc2775d0dad0b2a3f393cc5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_c812702fafc2775d0dad0b2a3f393cc5_::operator()();
  }
  return result;
}
