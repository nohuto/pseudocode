/*
 * XREFs of NtfsAllocateRestartTableFromIndex @ 0x1C003470C
 * Callers:
 *     NtfsAddOpenAttributeForScb @ 0x1C011901C (NtfsAddOpenAttributeForScb.c)
 *     OpenAttributeForRestart @ 0x1C0156514 (OpenAttributeForRestart.c)
 *     AnalysisPass @ 0x1C0256C38 (AnalysisPass.c)
 * Callees:
 *     NtfsTrackRestartTable @ 0x1C001B1C0 (NtfsTrackRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendRestartTable @ 0x1C0028B48 (NtfsExtendRestartTable.c)
 *     memset @ 0x1C0037E40 (memset.c)
 */

_DWORD *__fastcall NtfsAllocateRestartTableFromIndex(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rbp
  unsigned __int64 v7; // rcx
  __int16 v8; // r9
  _DWORD *v9; // rdi
  __int64 v10; // r8
  _DWORD *v11; // rax
  ULONG_PTR v12; // rax
  int v14; // eax
  int v15; // r8d
  int v16; // eax
  _DWORD *v17; // r11
  int v18; // r10d
  int v19; // eax

  v3 = *(unsigned __int16 **)(a2 + 208);
  v4 = a3;
  if ( (v3[3] & 1) == 0 )
  {
    if ( a3 >= 0x18 )
    {
      v7 = *v3;
      if ( a3 < (unsigned int)v7 * v3[1] + 24 && !(((unsigned __int64)a3 - 24) % v7) )
        goto LABEL_5;
    }
    v15 = *v3 * v3[1] + 24;
    v16 = ((int)v4 - v15) / (unsigned int)*v3 + 1;
    goto LABEL_23;
  }
  if ( !a3 || (v14 = 1, a3 > v3[1]) )
    v14 = 0;
  if ( !v14 )
  {
    v15 = v3[1];
    v16 = v4 - v15;
LABEL_23:
    NtfsExtendRestartTable(a2, v16, v15);
    v3 = *(unsigned __int16 **)(a2 + 208);
  }
LABEL_5:
  v8 = v3[3] & 1;
  if ( v8 )
    v9 = (_DWORD *)((char *)v3 + ((_DWORD)v4 - 1) * (unsigned int)*v3 + 24);
  else
    v9 = (_DWORD *)((char *)v3 + v4);
  if ( *v9 != -1 )
  {
    v10 = *((unsigned int *)v3 + 4);
    if ( v8 )
      v9 = (_DWORD *)((char *)v3 + ((_DWORD)v10 - 1) * (unsigned int)*v3 + 24);
    else
      v9 = (_DWORD *)((char *)v3 + v10);
    if ( (_DWORD)v10 == (_DWORD)v4 )
    {
      *((_DWORD *)v3 + 4) = *v9;
      v11 = v3 + 10;
    }
    else
    {
      do
      {
        v17 = v9;
        v18 = v10;
        v10 = (unsigned int)*v9;
        if ( v8 )
        {
          if ( !(_DWORD)v10 || (v19 = 1, (unsigned int)v10 > v3[1]) )
            v19 = 0;
          if ( !v19 )
          {
LABEL_40:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x1618CDu);
            ExRaiseStatus(-1073741774);
          }
          v9 = (_DWORD *)((char *)v3 + ((_DWORD)v10 - 1) * (unsigned int)*v3 + 24);
        }
        else
        {
          if ( (unsigned int)v10 < 0x18
            || (unsigned int)v10 >= v3[1] * (unsigned int)*v3 + 24
            || (v10 - 24) % (unsigned __int64)*v3 )
          {
            goto LABEL_40;
          }
          v9 = (_DWORD *)((char *)v3 + v10);
        }
      }
      while ( (_DWORD)v10 != (_DWORD)v4 );
      *v17 = *v9;
      v11 = v3 + 10;
      if ( *((_DWORD *)v3 + 5) == (_DWORD)v10 )
        *v11 = v18;
    }
    if ( !*((_DWORD *)v3 + 4) )
      *v11 = 0;
    memset(v9, 0, *v3);
    *v9 = -1;
    v12 = v3[2];
    if ( (_WORD)v12 != v3[5] )
      KeBugCheckEx(0x24u, 0x24500161906uLL, v12, v3[5], 0LL);
    NtfsTrackRestartTable(a1, a2, 1);
    v3[5] = ++v3[2];
  }
  return v9;
}
