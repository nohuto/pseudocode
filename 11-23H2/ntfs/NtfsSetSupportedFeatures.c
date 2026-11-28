/*
 * XREFs of NtfsSetSupportedFeatures @ 0x1C0056050
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0055900 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0055B40 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C0232E2C (NtfsOffloadWrite.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  char result; // al
  unsigned int *v2; // r9

  _InterlockedExchange64((volatile __int64 *)(a1 + 7848), MEMORY[0xFFFFF78000000320]);
  result = *(_DWORD *)(a1 + 7840) & 3;
  if ( result != 1 )
  {
    ClearFlagInterlocked((_DWORD *)(a1 + 7840), 2);
    return SetFlagInterlocked(v2, 1u);
  }
  return result;
}
