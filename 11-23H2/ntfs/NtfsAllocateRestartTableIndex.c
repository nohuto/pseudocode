/*
 * XREFs of NtfsAllocateRestartTableIndex @ 0x1C001B080
 * Callers:
 *     DirtyPageRoutine @ 0x1C0026490 (DirtyPageRoutine.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C011901C (NtfsAddOpenAttributeForScb.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     OpenAttributeForRestart @ 0x1C01565D4 (OpenAttributeForRestart.c)
 *     InitializeRestartState @ 0x1C01B006C (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C0256A38 (AnalysisPass.c)
 *     PageUpdateAnalysis @ 0x1C0257A84 (PageUpdateAnalysis.c)
 * Callees:
 *     NtfsTrackRestartTable @ 0x1C001B1C0 (NtfsTrackRestartTable.c)
 *     NtfsExtendRestartTable @ 0x1C0028A38 (NtfsExtendRestartTable.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

__int64 __fastcall NtfsAllocateRestartTableIndex(__int64 a1, __int64 a2)
{
  unsigned __int16 *v4; // rdi
  __int64 v5; // r14
  unsigned __int16 *v6; // rdx
  _DWORD *v7; // rbx
  __int64 v8; // r8
  char v10; // bl

  v4 = *(unsigned __int16 **)(a2 + 208);
  if ( !*((_DWORD *)v4 + 4) )
  {
    v10 = 0;
    if ( *(_BYTE *)(a2 + 218) && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 104)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 104), 1u);
      v10 = 1;
    }
    NtfsExtendRestartTable(a2, 16LL, 0xFFFFFFFFLL);
    v4 = *(unsigned __int16 **)(a2 + 208);
    if ( v10 )
      ExReleaseResourceLite((PERESOURCE)(a2 + 104));
  }
  v5 = *((unsigned int *)v4 + 4);
  v6 = *(unsigned __int16 **)(a2 + 208);
  if ( (v6[3] & 1) != 0 )
    v7 = (_DWORD *)((char *)v6 + ((_DWORD)v5 - 1) * (unsigned int)*v6 + 24);
  else
    v7 = (_DWORD *)((char *)v6 + v5);
  *((_DWORD *)v4 + 4) = *v7;
  memset(v7, 0, *v4);
  *v7 = -1;
  if ( !*((_DWORD *)v4 + 4) )
    *((_DWORD *)v4 + 5) = 0;
  if ( v4[2] != v4[5] )
    KeBugCheckEx(0x24u, 0x2440016180FuLL, v4[2], v4[5], 0LL);
  LOBYTE(v8) = 1;
  NtfsTrackRestartTable(a1, a2, v8);
  v4[5] = ++v4[2];
  return (unsigned int)v5;
}
