/*
 * XREFs of wil::details::lambda_call__lambda_fb7f575814d0a89133056c79ab4b40ad___::_lambda_call__lambda_fb7f575814d0a89133056c79ab4b40ad___ @ 0x1802F57D0
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802F7524 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$2 @ 0x18036B49A (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_fb7f575814d0a89133056c79ab4b40ad_::operator() @ 0x1802F5FC0 (_lambda_fb7f575814d0a89133056c79ab4b40ad_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_fb7f575814d0a89133056c79ab4b40ad___::_lambda_call__lambda_fb7f575814d0a89133056c79ab4b40ad___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_fb7f575814d0a89133056c79ab4b40ad_::operator()();
  }
  return result;
}
