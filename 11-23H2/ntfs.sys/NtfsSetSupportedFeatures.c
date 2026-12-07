/*
 * XREFs of NtfsSetSupportedFeatures
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 * Callees:
 *     ClearFlagInterlocked
 *     SetFlagInterlocked
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  char result; // al
  unsigned int *v2; // r9

  _InterlockedExchange64((volatile __int64 *)(a1 + 7848), SharedUserData.TickCountQuad);
  result = *(_DWORD *)(a1 + 7840) & 3;
  if ( result != 1 )
  {
    ClearFlagInterlocked((_DWORD *)(a1 + 7840), 2);
    return SetFlagInterlocked(v2, 1u);
  }
  return result;
}
