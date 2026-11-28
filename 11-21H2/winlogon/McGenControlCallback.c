/*
 * XREFs of McGenControlCallback @ 0x140096540
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x140040656 (memset_0.c)
 */

__int64 __fastcall McGenControlCallback(WMIDPREQUESTCODE a1, void **a2, ULONG *a3, PVOID a4)
{
  int v5; // r14d
  int v6; // ecx
  TRACEHANDLE TraceLoggerHandle; // rsi
  ULONG TraceEnableFlags; // edi
  UCHAR TraceEnableLevel; // bp
  unsigned int v11; // r9d
  unsigned __int8 v12; // cl
  __int64 v13; // rcx
  bool v14; // r10
  _DWORD *v15; // rax
  unsigned __int64 v16; // rdx
  int v17; // r8d

  *a3 = 0;
  v5 = 0;
  v6 = a1 - 4;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 87LL;
    TraceLoggerHandle = 0LL;
    TraceEnableFlags = 0;
    TraceEnableLevel = 0;
    if ( *((_WORD *)a2 + 21) )
      memset_0(a2[6], 0, 4LL * ((*((unsigned __int16 *)a2 + 21) - 1) / 32 + 1));
  }
  else
  {
    TraceLoggerHandle = GetTraceLoggerHandle(a4);
    TraceEnableLevel = GetTraceEnableLevel(TraceLoggerHandle);
    TraceEnableFlags = GetTraceEnableFlags(TraceLoggerHandle);
    v5 = 1;
    if ( !TraceEnableFlags )
      TraceEnableFlags = -1;
  }
  v11 = 0;
  a2[1] = (void *)TraceLoggerHandle;
  *((_BYTE *)a2 + 40) = TraceEnableLevel;
  *((_DWORD *)a2 + 8) = TraceEnableFlags;
  for ( *((_DWORD *)a2 + 9) = v5; v11 < *((unsigned __int16 *)a2 + 21); ++v11 )
  {
    v12 = *((_BYTE *)a2 + 40);
    v14 = 0;
    if ( *((_BYTE *)a2[8] + v11) <= v12 || !v12 )
    {
      v13 = *((_QWORD *)a2[7] + v11);
      if ( !v13 || (v13 & (unsigned __int64)a2[2]) != 0 && (void *)(v13 & (unsigned __int64)a2[3]) == a2[3] )
        v14 = 1;
    }
    v15 = a2[6];
    v16 = (unsigned __int64)v11 >> 5;
    v17 = 1 << (v11 & 0x1F);
    if ( v14 )
      v15[v16] |= v17;
    else
      v15[v16] &= ~v17;
  }
  return 0LL;
}
