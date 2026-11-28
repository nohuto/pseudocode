/*
 * XREFs of NtfsGetNextRestartTable @ 0x1C0117000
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

_DWORD *__fastcall NtfsGetNextRestartTable(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // rax
  __int64 v3; // r9
  _DWORD *i; // r8

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = *v2;
  for ( i = (_DWORD *)(v3 + a2);
        (unsigned int)i - (unsigned int)*(_QWORD *)(a1 + 208) < (unsigned int)v3 * v2[1] + 24;
        i = (_DWORD *)((char *)i + v3) )
  {
    if ( *i == -1 )
      return i;
  }
  return 0LL;
}
