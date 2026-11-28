/*
 * XREFs of _lambda_c7df2907b19101f23577d5c0023cdba1_::operator() @ 0x1802B6758
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800968D8 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     wil::details::lambda_call__lambda_c7df2907b19101f23577d5c0023cdba1___::_lambda_call__lambda_c7df2907b19101f23577d5c0023cdba1___ @ 0x180176E00 (wil--details--lambda_call__lambda_c7df2907b19101f23577d5c0023cdba1___--_lambda_call__lambda_c7df.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x1803068B0 (-Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_c7df2907b19101f23577d5c0023cdba1_::operator()(__int64 *a1)
{
  __int64 result; // rax
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = *a1;
  *(_BYTE *)(result + 1984) = 1;
  v3 = *(Microsoft::Diagnostics::UtcDecoderHostApiWrapper **)(result + 1976);
  if ( v3 )
  {
    v4 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x63F,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    result = *a1;
    *(_QWORD *)(*a1 + 1976) = 0LL;
  }
  return result;
}
