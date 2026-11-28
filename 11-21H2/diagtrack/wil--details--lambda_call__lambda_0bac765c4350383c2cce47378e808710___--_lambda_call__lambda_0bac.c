/*
 * XREFs of wil::details::lambda_call__lambda_0bac765c4350383c2cce47378e808710___::_lambda_call__lambda_0bac765c4350383c2cce47378e808710___ @ 0x180022C48
 * Callers:
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18030B545 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x1803119F3 (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x180324F8D (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfied_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_0bac765c4350383c2cce47378e808710_::operator() @ 0x180022C68 (_lambda_0bac765c4350383c2cce47378e808710_--operator().c)
 */

// Hidden C++ exception states: #wind=1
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
