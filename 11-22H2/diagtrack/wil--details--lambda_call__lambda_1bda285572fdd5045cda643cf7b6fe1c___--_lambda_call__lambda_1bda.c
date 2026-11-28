/*
 * XREFs of wil::details::lambda_call__lambda_1bda285572fdd5045cda643cf7b6fe1c___::_lambda_call__lambda_1bda285572fdd5045cda643cf7b6fe1c___ @ 0x18010C114
 * Callers:
 *     _Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x180351E60 (_Microsoft--Diagnostics--MiniSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_1bda285572fdd5045cda643cf7b6fe1c_::operator() @ 0x18010C1E0 (_lambda_1bda285572fdd5045cda643cf7b6fe1c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_1bda285572fdd5045cda643cf7b6fe1c___::_lambda_call__lambda_1bda285572fdd5045cda643cf7b6fe1c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_1bda285572fdd5045cda643cf7b6fe1c_::operator()();
  }
  return result;
}
