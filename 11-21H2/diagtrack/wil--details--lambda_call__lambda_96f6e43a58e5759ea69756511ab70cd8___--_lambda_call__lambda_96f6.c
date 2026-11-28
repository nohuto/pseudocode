/*
 * XREFs of wil::details::lambda_call__lambda_96f6e43a58e5759ea69756511ab70cd8___::_lambda_call__lambda_96f6e43a58e5759ea69756511ab70cd8___ @ 0x180244688
 * Callers:
 *     _Microsoft::Diagnostics::IConfigurationDef::Create_::_1_::dtor$0 @ 0x180324D9E (_Microsoft--Diagnostics--IConfigurationDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_96f6e43a58e5759ea69756511ab70cd8_::operator() @ 0x180244704 (_lambda_96f6e43a58e5759ea69756511ab70cd8_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_96f6e43a58e5759ea69756511ab70cd8___::_lambda_call__lambda_96f6e43a58e5759ea69756511ab70cd8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_96f6e43a58e5759ea69756511ab70cd8_::operator()();
  }
  return result;
}
