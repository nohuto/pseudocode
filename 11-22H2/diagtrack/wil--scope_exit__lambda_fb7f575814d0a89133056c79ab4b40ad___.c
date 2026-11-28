/*
 * XREFs of wil::scope_exit__lambda_fb7f575814d0a89133056c79ab4b40ad___ @ 0x1802F4154
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802F7524 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_fb7f575814d0a89133056c79ab4b40ad___(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
