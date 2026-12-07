/*
 * XREFs of NtfsAllocateRestartTableFromIndex
 * Callers:
 *     AnalysisPass
 *     NtfsAddOpenAttributeForScb
 *     OpenAttributeForRestart
 * Callees:
 *     Feature_2590726458__private_IsEnabledDeviceUsage
 *     memset
 *     NtfsExtendRestartTable
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTrackRestartTable
 */

_DWORD *__fastcall NtfsAllocateRestartTableFromIndex(_LIST_ENTRY *a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rbp
  int v7; // eax
  int v8; // r8d
  ULONG v9; // eax
  unsigned __int64 v10; // rcx
  __int16 v11; // r9
  _DWORD *v12; // rsi
  __int64 v13; // r8
  _DWORD *v14; // rax
  _DWORD *v15; // r11
  int v16; // r10d
  int v17; // eax
  unsigned __int16 v18; // ax

  v3 = *(unsigned __int16 **)(a2 + 208);
  v4 = a3;
  if ( (v3[3] & 1) == 0 )
  {
    if ( a3 >= 0x18 )
    {
      v10 = *v3;
      if ( a3 < (unsigned int)v10 * v3[1] + 24 && !(((unsigned __int64)a3 - 24) % v10) )
      {
        goto LABEL_12;
      }
    }
    v8 = *v3 * v3[1] + 24;
    v9 = ((int)v4 - v8) / (unsigned int)*v3 + 1;
    goto LABEL_11;
  }
  if ( !a3 || (v7 = 1, a3 > v3[1]) )
  {
    v7 = 0;
  }
  if ( !v7 )
  {
    v8 = v3[1];
    v9 = v4 - v8;
LABEL_11:
    NtfsExtendRestartTable(a2, v9, v8);
    v3 = *(unsigned __int16 **)(a2 + 208);
  }
LABEL_12:
  v11 = v3[3] & 1;
  if ( v11 )
  {
    v12 = (_DWORD *)((char *)v3 + ((_DWORD)v4 - 1) * (unsigned int)*v3 + 24);
  }
  else
  {
    v12 = (_DWORD *)((char *)v3 + v4);
  }
  if ( *v12 != -1 )
  {
    v13 = *((unsigned int *)v3 + 4);
    if ( v11 )
    {
      v12 = (_DWORD *)((char *)v3 + ((_DWORD)v13 - 1) * (unsigned int)*v3 + 24);
    }
    else
    {
      v12 = (_DWORD *)((char *)v3 + v13);
    }
    if ( (_DWORD)v13 == (_DWORD)v4 )
    {
      *((_DWORD *)v3 + 4) = *v12;
      v14 = v3 + 10;
    }
    else
    {
      do
      {
        v15 = v12;
        v16 = v13;
        v13 = (unsigned int)*v12;
        if ( v11 )
        {
          if ( !(_DWORD)v13 || (v17 = 1, (unsigned int)v13 > v3[1]) )
          {
            v17 = 0;
          }
          if ( !v17 )
          {
LABEL_46:
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x1618E8u);
            }
            ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
          }
          v12 = (_DWORD *)((char *)v3 + ((_DWORD)v13 - 1) * (unsigned int)*v3 + 24);
        }
        else
        {
          if ( (unsigned int)v13 < 0x18
            || (unsigned int)v13 >= v3[1] * (unsigned int)*v3 + 24
            || (v13 - 24) % (unsigned __int64)*v3 )
          {
            goto LABEL_46;
          }
          v12 = (_DWORD *)((char *)v3 + v13);
        }
      }
      while ( (_DWORD)v13 != (_DWORD)v4 );
      *v15 = *v12;
      v14 = v3 + 10;
      if ( *((_DWORD *)v3 + 5) == (_DWORD)v13 )
      {
        *v14 = v16;
      }
    }
    if ( !*((_DWORD *)v3 + 4) )
    {
      *v14 = 0;
    }
    if ( (unsigned int)Feature_2590726458__private_IsEnabledDeviceUsage() && (!*v3 || !v3[1]) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x16191Au);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, 0, 0, 1448218LL);
      __debugbreak();
    }
    memset(v12, 0, *v3);
    *v12 = -1;
    if ( v3[2] != v3[5] )
    {
      KeBugCheckEx(0x24u, 0x24500161929uLL, v3[2], v3[5], 0LL);
    }
    NtfsTrackRestartTable((__int64)a1, a2, 1);
    if ( (unsigned int)Feature_2590726458__private_IsEnabledDeviceUsage() )
    {
      v18 = v3[2];
      if ( v18 == 0xFFFF || v18 > v3[1] )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x161934u);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, 0, 0, 1448244LL);
        JUMPOUT(0x1C0034C5ALL);
      }
    }
    v3[5] = ++v3[2];
  }
  return v12;
}
