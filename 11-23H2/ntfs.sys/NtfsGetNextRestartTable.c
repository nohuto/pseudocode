/*
 * XREFs of NtfsGetNextRestartTable
 * Callers:
 *     AnalysisPass
 *     FindDirtyPage
 *     InitializeRestartState
 *     NtfsCalculateNamedBytes
 *     NtfsCheckpointVolume
 *     NtfsCloseAttributesFromRestart
 *     NtfsFlushLsnStreamsReal
 *     OpenAttributesForRestart
 *     PageUpdateAnalysis
 *     UndoPass
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsGetNextRestartTable(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // r8
  __int64 v3; // r9
  _DWORD *result; // rax
  unsigned int v5; // ecx
  unsigned int v6; // edx

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = *v2;
  result = (_DWORD *)(v3 + a2);
  v5 = v3 + a2 - (_DWORD)v2;
  v6 = v3 * v2[1] + 24;
  if ( v5 >= v6 )
  {
    return 0LL;
  }
  while ( *result != -1 )
  {
    result = (_DWORD *)((char *)result + v3);
    if ( (int)result - (int)v2 >= v6 )
    {
      return 0LL;
    }
  }
  return result;
}
