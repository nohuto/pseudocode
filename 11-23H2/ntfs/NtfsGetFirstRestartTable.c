/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C014C578
 * Callers:
 *     NtfsCalculateNamedBytes @ 0x1C001DC28 (NtfsCalculateNamedBytes.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002C500 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C01B006C (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01B4EA8 (NtfsCloseAttributesFromRestart.c)
 *     FindDirtyPage @ 0x1C01DF8AC (FindDirtyPage.c)
 *     AnalysisPass @ 0x1C0256A38 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C02573D4 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C0257A84 (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C02586D0 (UndoPass.c)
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
