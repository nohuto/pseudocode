/*
 * XREFs of NtfsClearSupportedFeatures @ 0x1C0001B80
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0055900 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0055B40 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C0232E2C (NtfsOffloadWrite.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 */

__int64 __fastcall NtfsClearSupportedFeatures(__int64 a1)
{
  __int64 result; // rax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7848), MEMORY[0xFFFFF78000000320]);
  result = *(unsigned int *)(a1 + 7840);
  if ( (result & 3) != 0 )
    return ClearFlagInterlocked();
  return result;
}
