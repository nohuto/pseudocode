/*
 * XREFs of NtfsSendTrimRequestToStorage
 * Callers:
 *     NtfsFileLevelTrim
 * Callees:
 *     memmove
 *     NtfsAcquireRange
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsDeviceIoControlAsync3
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSendTrimRequestToStorage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _IRP **a4,
        LARGE_INTEGER *a5,
        _DWORD *a6,
        __int64 a7,
        unsigned int *Src,
        char a9)
{
  char *v9; // rbp
  char *v13; // r11
  __int64 v14; // rbx
  LONG v15; // eax
  LARGE_INTEGER *v16; // rbx
  __int64 v17; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  void *v19; // r8
  signed int v20; // eax
  unsigned int v21; // ebx
  __int64 v23; // r8

  v9 = 0LL;
  v13 = (char *)*a4 + *(&(*a4)->Flags + 1);
  v14 = (unsigned int)*a6;
  v15 = 16 * v14;
  v16 = (LARGE_INTEGER *)&v13[16 * v14];
  (*a4)->AssociatedIrp.IrpCount = v15;
  if ( Src )
  {
    v9 = &v13[(*a4)->AssociatedIrp.IrpCount + 16];
    memmove(v9, Src, 32LL * Src[4] + 24);
    if ( a9 )
    {
      v23 = 32LL * (unsigned int)(*((_DWORD *)v9 + 4) - 1);
      NtfsAcquireRange(a1, a3, *(_QWORD *)&v9[v23 + 40], *(_QWORD *)&v9[v23 + 48], 52, (__int64)(Src + 6));
      Src[4] = 1;
    }
    else
    {
      Src[4] = 0;
    }
  }
  v17 = a7;
  _InterlockedIncrement((volatile signed __int32 *)(a7 + 48));
  v16[1] = *a5;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v19 = (void *)a7;
  *v16 = PerformanceCounter;
  if ( Src )
  {
    v19 = v9;
  }
  v20 = NtfsDeviceIoControlAsync3(
          a1,
          *(_DEVICE_OBJECT **)(a2 + 224),
          a2,
          a2,
          (IO_COMPLETION_ROUTINE *)NtfsAsyncFileLevelTrimCompletionRoutine,
          v19,
          *a4,
          *(&(*a4)->Flags + 1) + (*a4)->AssociatedIrp.IrpCount,
          0,
          3,
          0LL,
          0LL);
  v21 = v20;
  if ( v20 < 0 )
  {
    if ( *(int *)(a7 + 56) >= 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v20 < 0xFFFFFFED
        && v20 != -1073741802
        && v20 != -1073741807
        && (unsigned int)(v20 + 2147483643) > 1
        && v20 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v20, 0x127191u);
      }
      *(_DWORD *)(a7 + 56) = v21;
    }
    if ( Src )
    {
      v17 = (__int64)v9;
    }
    NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, v17);
  }
  else
  {
    *a4 = 0LL;
    *a6 = 0;
    a5->QuadPart = 0LL;
  }
  if ( NtfsStatusDebugFlags
    && v21
    && v21 != 294
    && v21 - 298 > 1
    && v21 < 0xFFFFFFED
    && v21 != -1073741608
    && v21 != -1073741802
    && v21 != -1073741807
    && v21 + 2147483643 > 1
    && v21 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v21, 0x1271AFu);
  }
  return v21;
}
