/*
 * XREFs of wil::details::lambda_call__lambda_001195b04976d255615a2e811f9e324e___::_lambda_call__lambda_001195b04976d255615a2e811f9e324e___ @ 0x1802F4138
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802F5E94 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$2 @ 0x1803697C9 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_001195b04976d255615a2e811f9e324e_::operator() @ 0x1802F4810 (_lambda_001195b04976d255615a2e811f9e324e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_001195b04976d255615a2e811f9e324e___::_lambda_call__lambda_001195b04976d255615a2e811f9e324e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_001195b04976d255615a2e811f9e324e_::operator()();
  }
  return result;
}
