/*
 * XREFs of NtfsClearSupportedFeatures
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 * Callees:
 *     ClearFlagInterlocked
 */

__int64 __fastcall NtfsClearSupportedFeatures(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 result; // rax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7848), SharedUserData.TickCountQuad);
  v1 = (_DWORD *)(a1 + 7840);
  result = (unsigned int)*v1;
  if ( (result & 3) != 0 )
  {
    return ClearFlagInterlocked(v1, 3);
  }
  return result;
}
