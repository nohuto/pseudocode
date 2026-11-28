/*
 * XREFs of wil::details::lambda_call__lambda_c7df2907b19101f23577d5c0023cdba1___::_lambda_call__lambda_c7df2907b19101f23577d5c0023cdba1___ @ 0x180176E00
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$2 @ 0x1803108B6 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_c7df2907b19101f23577d5c0023cdba1_::operator() @ 0x1802B6758 (_lambda_c7df2907b19101f23577d5c0023cdba1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c7df2907b19101f23577d5c0023cdba1___::_lambda_call__lambda_c7df2907b19101f23577d5c0023cdba1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c7df2907b19101f23577d5c0023cdba1_::operator()(a1);
  }
  return result;
}
