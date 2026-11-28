/*
 * XREFs of NtfsClearSupportedFeatures @ 0x1C00298C4
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0052E50 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0053080 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 */

__int64 __fastcall NtfsClearSupportedFeatures(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 result; // rax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7832), MEMORY[0xFFFFF78000000320]);
  v1 = (_DWORD *)(a1 + 7824);
  result = (unsigned int)*v1;
  if ( (result & 3) != 0 )
    return ClearFlagInterlocked(v1, 3);
  return result;
}
