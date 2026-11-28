/*
 * XREFs of wil::scope_exit__lambda_001195b04976d255615a2e811f9e324e___ @ 0x1802F2CF0
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802F5E94 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_001195b04976d255615a2e811f9e324e___(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
