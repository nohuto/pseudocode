/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C011947C
 * Callers:
 *     NtfsCalculateNamedBytes @ 0x1C0011944 (NtfsCalculateNamedBytes.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002CF24 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C019C12C (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AC244 (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C024EEFC (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C024F7F8 (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C024F870 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C024FEEC (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C0250B2C (UndoPass.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsGetFirstRestartTable(__int64 a1)
{
  unsigned __int16 *v1; // rax
  __int64 v2; // r8
  _DWORD *i; // rdx

  v1 = *(unsigned __int16 **)(a1 + 208);
  if ( v1[2] )
  {
    v2 = *v1;
    for ( i = v1 + 12; (int)i - (int)v1 < (unsigned int)v2 * v1[1] + 24; i = (_DWORD *)((char *)i + v2) )
    {
      if ( *i == -1 )
        return i;
    }
  }
  return 0LL;
}
