/*
 * XREFs of NtfsInitializeCorruptLog
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsCalcCorruptLogSize
 *     NtfsCreateCorruptLog
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsFormatCorruptLog
 *     NtfsResizeCorruptLog
 *     NtfsStartCorruptLog
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsInitializeCorruptLog(_LIST_ENTRY *a1, __int64 a2, char a3)
{
  int CorruptLog; // eax
  int v7; // ebx
  __int64 v8; // rax
  char v9; // r10
  signed int started; // eax
  char v11; // al
  int v12; // ecx
  unsigned __int64 v14; // rdi
  __int64 v15; // rdx
  char v16; // [rsp+40h] [rbp-58h]
  char v17; // [rsp+41h] [rbp-57h]
  signed int v18; // [rsp+44h] [rbp-54h]
  unsigned int v19; // [rsp+48h] [rbp-50h]
  unsigned __int64 v20; // [rsp+50h] [rbp-48h]
  __int64 v21; // [rsp+58h] [rbp-40h]
  char v22; // [rsp+B8h] [rbp+20h]

  v17 = 0;
  v16 = 0;
  v20 = a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7216;
  CorruptLog = NtfsCreateCorruptLog(a1, a2, a3, (*(_DWORD *)(a2 + 4) & 0x2000004) == 0);
  v7 = CorruptLog;
  if ( CorruptLog < 0 )
  {
    goto LABEL_59;
  }
  v22 = CorruptLog == 0;
  if ( a3 )
  {
    v8 = *(_QWORD *)(a2 + 176);
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 184);
  }
  v21 = v8;
  v19 = NtfsCalcCorruptLogSize(a2, a3);
  if ( v22 == v9 )
  {
    goto LABEL_7;
  }
  while ( 1 )
  {
    v18 = NtfsFormatCorruptLog((__int64)a1, a2, a3);
    if ( v18 < 0 )
    {
      break;
    }
LABEL_7:
    started = NtfsStartCorruptLog((__int64)a1, a2, a3);
    v7 = started;
    if ( *(int *)(v20 + 28) < 0 )
    {
      *(_DWORD *)(v20 + 28) = 0;
    }
    if ( started < 0 )
    {
      v7 = started;
      if ( NtfsStatusDebugFlags )
      {
        if ( (unsigned int)started < 0xFFFFFFED
          && started != -1073741802
          && started != -1073741807
          && (unsigned int)(started + 2147483643) > 1
          && started != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, started, 0x430B21u);
        }
      }
    }
    if ( v7 == -1073739766 )
    {
      if ( *(int *)(v20 + 28) < 3 )
      {
        *(_DWORD *)(v20 + 28) = 3;
      }
      v17 = 1;
    }
    else
    {
      v11 = v16;
      if ( v7 == -1073739759 )
      {
        v11 = 1;
      }
      v16 = v11;
    }
    if ( v22 )
    {
LABEL_15:
      if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 && v7 == -1073739766 && *(int *)(v20 + 28) < 7 )
      {
        *(_DWORD *)(v20 + 28) = 7;
      }
      goto LABEL_17;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 )
    {
      if ( v7 < 0 || *(_DWORD *)(v21 + 32) == v19 || *(_DWORD *)(v20 + 32) && v19 )
      {
        if ( (unsigned int)(v7 + 1073739766) > 7 )
        {
          goto LABEL_15;
        }
        v12 = 137;
        if ( !_bittest(&v12, v7 + 1073739766) )
        {
          goto LABEL_15;
        }
      }
      v22 = 1;
      NtfsResizeCorruptLog(a1, v21, v19);
      if ( *(int *)(v20 + 28) < 1 )
      {
        *(_DWORD *)(v20 + 28) = 1;
      }
      if ( v19 )
      {
        goto LABEL_18;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x430B78u);
      }
      v7 = -1073739765;
      if ( *(int *)(v20 + 28) < 5 )
      {
        *(_DWORD *)(v20 + 28) = 5;
      }
      if ( *(_DWORD *)(v20 + 32) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000080C, 0x430B8Bu);
        }
        v7 = -1073739764;
        if ( *(int *)(v20 + 28) < 6 )
        {
          *(_DWORD *)(v20 + 28) = 6;
        }
      }
    }
LABEL_17:
    v22 = 0;
LABEL_18:
    if ( !v22 )
    {
      goto LABEL_59;
    }
  }
  v7 = v18;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v18 < 0xFFFFFFED
    && v18 != -1073741802
    && v18 != -1073741807
    && (unsigned int)(v18 + 2147483643) > 1
    && v18 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v18, 0x430B0Fu);
  }
LABEL_59:
  if ( v7 < 0 )
  {
    v14 = -(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    v15 = *(_QWORD *)(v14 + a2 + 184);
    if ( v15 )
    {
      NtfsDecrementCloseCounts((__int64)a1, v15, 0LL, 1, 0, 1, 0LL);
      NtfsDeleteInternalAttributeStream((__int64)a1, *(_QWORD *)(v14 + a2 + 184), 1, 0);
      *(_QWORD *)(v14 + a2 + 184) = 0LL;
    }
    if ( *(int *)(v20 + 28) < 2 )
    {
      *(_DWORD *)(v20 + 28) = 2;
    }
  }
  else if ( v17 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, 0x430BF0u);
    }
    v7 = -1073739766;
    if ( v20 && *(int *)(v20 + 28) < 4 )
    {
      *(_DWORD *)(v20 + 28) = 4;
    }
  }
  else if ( v16 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000811, 0x430BFFu);
    }
    return (unsigned int)-1073739759;
  }
  return (unsigned int)v7;
}
