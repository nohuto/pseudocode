/*
 * XREFs of NtfsAllocateRestartTableIndex
 * Callers:
 *     AnalysisPass
 *     DirtyPageRoutine
 *     InitializeRestartState
 *     NtfsAddOpenAttributeForScb
 *     NtfsCheckpointVolume
 *     NtfsWriteLog
 *     OpenAttributeForRestart
 *     PageUpdateAnalysis
 * Callees:
 *     Feature_2590726458__private_IsEnabledDeviceUsage
 *     memset
 *     NtfsExtendRestartTable
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTrackRestartTable
 */

__int64 __fastcall NtfsAllocateRestartTableIndex(_LIST_ENTRY *a1, __int64 a2)
{
  unsigned __int16 *v4; // rbx
  char v5; // si
  int v6; // r14d
  __int64 v7; // r13
  unsigned __int16 *v8; // rdx
  _DWORD *v9; // rsi
  unsigned __int16 v10; // ax

  v4 = *(unsigned __int16 **)(a2 + 208);
  if ( !*((_DWORD *)v4 + 4) )
  {
    v5 = 0;
    if ( *(_BYTE *)(a2 + 218) && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 104)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 104), 1u);
      v5 = 1;
    }
    NtfsExtendRestartTable(a2, 0x10u, -1);
    v4 = *(unsigned __int16 **)(a2 + 208);
    if ( v5 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 104));
    }
  }
  v6 = 0;
  if ( (unsigned int)Feature_2590726458__private_IsEnabledDeviceUsage() && (!*v4 || !v4[1]) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1617F3u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, 0, 0, 1447923LL);
    __debugbreak();
  }
  v7 = *((unsigned int *)v4 + 4);
  v8 = *(unsigned __int16 **)(a2 + 208);
  if ( (v8[3] & 1) != 0 )
  {
    v9 = (_DWORD *)((char *)v8 + ((_DWORD)v7 - 1) * (unsigned int)*v8 + 24);
  }
  else
  {
    v9 = (_DWORD *)((char *)v8 + v7);
  }
  *((_DWORD *)v4 + 4) = *v9;
  memset(v9, 0, *v4);
  *v9 = -1;
  if ( !*((_DWORD *)v4 + 4) )
  {
    *((_DWORD *)v4 + 5) = 0;
  }
  if ( v4[2] != v4[5] )
  {
    KeBugCheckEx(0x24u, 0x24400161821uLL, v4[2], v4[5], 0LL);
  }
  NtfsTrackRestartTable((__int64)a1, a2, 1);
  LOBYTE(v6) = (unsigned int)Feature_2590726458__private_IsEnabledDeviceUsage() != 0;
  if ( v6 )
  {
    v10 = v4[2];
    if ( v10 == 0xFFFF || v10 > v4[1] )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x16182Bu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, 0, 0, 1447979LL);
      JUMPOUT(0x1C00276A4LL);
    }
  }
  v4[5] = ++v4[2];
  return (unsigned int)v7;
}
