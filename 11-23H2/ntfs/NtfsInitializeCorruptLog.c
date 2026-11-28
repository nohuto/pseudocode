/*
 * XREFs of NtfsInitializeCorruptLog @ 0x1C019E360
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDB8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFormatCorruptLog @ 0x1C0182944 (NtfsFormatCorruptLog.c)
 *     NtfsResizeCorruptLog @ 0x1C0187AC0 (NtfsResizeCorruptLog.c)
 *     NtfsStartCorruptLog @ 0x1C019DAE0 (NtfsStartCorruptLog.c)
 *     NtfsCalcCorruptLogSize @ 0x1C019E6F4 (NtfsCalcCorruptLogSize.c)
 *     NtfsCreateCorruptLog @ 0x1C01A1F64 (NtfsCreateCorruptLog.c)
 */

__int64 __fastcall NtfsInitializeCorruptLog(__int64 a1, __int64 a2, char a3)
{
  int CorruptLog; // eax
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // rax
  char v10; // r10
  signed int started; // eax
  char v12; // al
  int v13; // ecx
  unsigned __int64 v15; // rdi
  __int64 v16; // rdx
  char v17; // [rsp+40h] [rbp-58h]
  char v18; // [rsp+41h] [rbp-57h]
  signed int v19; // [rsp+44h] [rbp-54h]
  unsigned int v20; // [rsp+48h] [rbp-50h]
  unsigned __int64 v21; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+58h] [rbp-40h]
  char v23; // [rsp+B8h] [rbp+20h]

  v18 = 0;
  v17 = 0;
  v21 = a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7216;
  CorruptLog = NtfsCreateCorruptLog(a1);
  v8 = CorruptLog;
  if ( CorruptLog < 0 )
    goto LABEL_59;
  v23 = CorruptLog == 0;
  if ( a3 )
    v9 = *(_QWORD *)(a2 + 176);
  else
    v9 = *(_QWORD *)(a2 + 184);
  v22 = v9;
  LOBYTE(v7) = a3;
  v20 = NtfsCalcCorruptLogSize(a2, v7);
  if ( v23 == v10 )
    goto LABEL_7;
  while ( 1 )
  {
    v19 = NtfsFormatCorruptLog(a1, a2, a3);
    if ( v19 < 0 )
      break;
LABEL_7:
    started = NtfsStartCorruptLog(a1, a2, a3);
    v8 = started;
    if ( *(int *)(v21 + 28) < 0 )
      *(_DWORD *)(v21 + 28) = 0;
    if ( started < 0 )
    {
      v8 = started;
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
    if ( v8 == -1073739766 )
    {
      if ( *(int *)(v21 + 28) < 3 )
        *(_DWORD *)(v21 + 28) = 3;
      v18 = 1;
    }
    else
    {
      v12 = v17;
      if ( v8 == -1073739759 )
        v12 = 1;
      v17 = v12;
    }
    if ( v23 )
    {
LABEL_15:
      if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 && v8 == -1073739766 && *(int *)(v21 + 28) < 7 )
        *(_DWORD *)(v21 + 28) = 7;
      goto LABEL_17;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000004) == 0 )
    {
      if ( v8 < 0 || *(_DWORD *)(v22 + 32) == v20 || *(_DWORD *)(v21 + 32) && v20 )
      {
        if ( (unsigned int)(v8 + 1073739766) > 7 )
          goto LABEL_15;
        v13 = 137;
        if ( !_bittest(&v13, v8 + 1073739766) )
          goto LABEL_15;
      }
      v23 = 1;
      NtfsResizeCorruptLog(a1, v22, v20);
      if ( *(int *)(v21 + 28) < 1 )
        *(_DWORD *)(v21 + 28) = 1;
      if ( v20 )
        goto LABEL_18;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x430B78u);
      v8 = -1073739765;
      if ( *(int *)(v21 + 28) < 5 )
        *(_DWORD *)(v21 + 28) = 5;
      if ( *(_DWORD *)(v21 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000080C, 0x430B8Bu);
        v8 = -1073739764;
        if ( *(int *)(v21 + 28) < 6 )
          *(_DWORD *)(v21 + 28) = 6;
      }
    }
LABEL_17:
    v23 = 0;
LABEL_18:
    if ( !v23 )
      goto LABEL_59;
  }
  v8 = v19;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v19 < 0xFFFFFFED
    && v19 != -1073741802
    && v19 != -1073741807
    && (unsigned int)(v19 + 2147483643) > 1
    && v19 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v19, 0x430B0Fu);
  }
LABEL_59:
  if ( v8 < 0 )
  {
    v15 = -(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
    v16 = *(_QWORD *)(v15 + a2 + 184);
    if ( v16 )
    {
      NtfsDecrementCloseCounts(a1, v16, 0LL, 1, 0, 1, 0LL);
      NtfsDeleteInternalAttributeStream(a1, *(_QWORD *)(v15 + a2 + 184), 1, 0);
      *(_QWORD *)(v15 + a2 + 184) = 0LL;
    }
    if ( *(int *)(v21 + 28) < 2 )
      *(_DWORD *)(v21 + 28) = 2;
  }
  else if ( v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, 0x430BF0u);
    v8 = -1073739766;
    if ( v21 && *(int *)(v21 + 28) < 4 )
      *(_DWORD *)(v21 + 28) = 4;
  }
  else if ( v17 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000811, 0x430BFFu);
    return (unsigned int)-1073739759;
  }
  return (unsigned int)v8;
}
