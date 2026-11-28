/*
 * XREFs of NtfsAllocateRestartTableIndex @ 0x1C001A7D0
 * Callers:
 *     DirtyPageRoutine @ 0x1C00257D0 (DirtyPageRoutine.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0130550 (NtfsAddOpenAttributeForScb.c)
 *     OpenAttributeForRestart @ 0x1C0183950 (OpenAttributeForRestart.c)
 *     InitializeRestartState @ 0x1C019C12C (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C024EEFC (AnalysisPass.c)
 *     PageUpdateAnalysis @ 0x1C024FEEC (PageUpdateAnalysis.c)
 * Callees:
 *     NtfsTrackRestartTable @ 0x1C001A910 (NtfsTrackRestartTable.c)
 *     NtfsExtendRestartTable @ 0x1C00279BC (NtfsExtendRestartTable.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

__int64 __fastcall NtfsAllocateRestartTableIndex(__int64 a1, __int64 a2)
{
  unsigned __int16 *v4; // rdi
  unsigned __int16 *v5; // rdx
  __int64 v6; // r14
  _DWORD *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  char v11; // bl

  v4 = *(unsigned __int16 **)(a2 + 208);
  v5 = v4;
  if ( !*((_DWORD *)v4 + 4) )
  {
    v11 = 0;
    if ( *(_BYTE *)(a2 + 218) && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 104)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 104), 1u);
      v11 = 1;
    }
    NtfsExtendRestartTable(a2, 16LL, 0xFFFFFFFFLL);
    v4 = *(unsigned __int16 **)(a2 + 208);
    v5 = v4;
    if ( v11 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 104));
      v5 = *(unsigned __int16 **)(a2 + 208);
    }
  }
  v6 = *((unsigned int *)v4 + 4);
  if ( (v5[3] & 1) != 0 )
    v7 = (_DWORD *)((char *)v5 + ((_DWORD)v6 - 1) * (unsigned int)*v5 + 24);
  else
    v7 = (_DWORD *)((char *)v5 + v6);
  *((_DWORD *)v4 + 4) = *v7;
  memset(v7, 0, *v4);
  *v7 = -1;
  if ( !*((_DWORD *)v4 + 4) )
    *((_DWORD *)v4 + 5) = 0;
  if ( v4[2] != v4[5] )
    KeBugCheckEx(0x24u, 0x244001617DFuLL, v4[2], v4[5], 0LL);
  LOBYTE(v8) = 1;
  NtfsTrackRestartTable(a1, a2, v8, v9);
  v4[5] = ++v4[2];
  return (unsigned int)v6;
}
