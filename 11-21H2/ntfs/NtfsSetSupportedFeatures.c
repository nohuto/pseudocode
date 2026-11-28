/*
 * XREFs of NtfsSetSupportedFeatures @ 0x1C0031D30
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0052E50 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0053080 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  char result; // al
  unsigned int *v2; // r9

  _InterlockedExchange64((volatile __int64 *)(a1 + 7832), MEMORY[0xFFFFF78000000320]);
  result = *(_DWORD *)(a1 + 7824) & 3;
  if ( result != 1 )
  {
    ClearFlagInterlocked((_DWORD *)(a1 + 7824), 2);
    return SetFlagInterlocked(v2, 1u);
  }
  return result;
}
