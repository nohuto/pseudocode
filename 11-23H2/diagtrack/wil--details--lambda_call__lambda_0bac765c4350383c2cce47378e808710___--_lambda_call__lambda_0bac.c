/*
 * XREFs of wil::details::lambda_call__lambda_0bac765c4350383c2cce47378e808710___::_lambda_call__lambda_0bac765c4350383c2cce47378e808710___ @ 0x180082DC0
 * Callers:
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18034A8F2 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x180360A90 (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x180360AF3 (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfied_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_0bac765c4350383c2cce47378e808710_::operator() @ 0x180082DE0 (_lambda_0bac765c4350383c2cce47378e808710_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_0bac765c4350383c2cce47378e808710___::_lambda_call__lambda_0bac765c4350383c2cce47378e808710___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_0bac765c4350383c2cce47378e808710_::operator()(a1);
  }
  return result;
}
