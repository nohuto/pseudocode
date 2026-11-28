/*
 * XREFs of wil::scope_exit__lambda_d4d90ae0bd60b923eb51a0f12b887a45___ @ 0x1801635D4
 * Callers:
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180162A00 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_d4d90ae0bd60b923eb51a0f12b887a45___(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
