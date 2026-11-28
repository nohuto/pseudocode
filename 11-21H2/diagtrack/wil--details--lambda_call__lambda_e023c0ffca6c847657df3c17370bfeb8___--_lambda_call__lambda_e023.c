/*
 * XREFs of wil::details::lambda_call__lambda_e023c0ffca6c847657df3c17370bfeb8___::_lambda_call__lambda_e023c0ffca6c847657df3c17370bfeb8___ @ 0x1801D7BE0
 * Callers:
 *     _Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint_::_1_::dtor$0 @ 0x18031F5C4 (_Microsoft--Diagnostics--EnterpriseData--RegisterEndpoint_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e023c0ffca6c847657df3c17370bfeb8_::operator() @ 0x1801D7FE4 (_lambda_e023c0ffca6c847657df3c17370bfeb8_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_e023c0ffca6c847657df3c17370bfeb8___::_lambda_call__lambda_e023c0ffca6c847657df3c17370bfeb8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_e023c0ffca6c847657df3c17370bfeb8_::operator()();
  }
  return result;
}
