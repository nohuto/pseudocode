/*
 * XREFs of IoPerfBucketizeImpl @ 0x1C00029EC
 * Callers:
 *     NtfsIoPerfCollectTrimData @ 0x1C000292C (NtfsIoPerfCollectTrimData.c)
 *     NtfsIoPerfCollectFlushData @ 0x1C002781C (NtfsIoPerfCollectFlushData.c)
 * Callees:
 *     IoPerfCheckForSleepSince @ 0x1C002A27C (IoPerfCheckForSleepSince.c)
 *     IoPerfComputeLargeRatio @ 0x1C002BE38 (IoPerfComputeLargeRatio.c)
 */

char __fastcall IoPerfBucketizeImpl(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  unsigned int v6; // ebx
  unsigned __int64 v7; // rsi
  __int64 v9; // r14
  char v10; // r15
  unsigned __int16 *v11; // r13
  LARGE_INTEGER PerformanceCounter; // rdi
  __int64 v13; // rax
  __int64 v14; // rdi
  int v15; // r8d
  __int64 *v16; // rax
  unsigned int v17; // edx
  _QWORD *v18; // r8
  __int64 *v19; // rcx
  char result; // al
  __int64 v21; // rdx

  v6 = 0;
  v7 = *(_QWORD *)(a1 + 8) + ((unsigned __int64)a2 << 6);
  v9 = a2;
  v10 = 0;
  v11 = *(unsigned __int16 **)(v7 + 16);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v13 = *((_QWORD *)v11 + 4);
  v14 = PerformanceCounter.QuadPart - a3;
  if ( v13 > 0 && v14 > v13 )
  {
    if ( (unsigned __int8)IoPerfCheckForSleepSince(a3) )
    {
      *a5 = 0LL;
      return 0;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 96) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 88) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    v10 = 1;
    *a4 = IoPerfComputeLargeRatio(v14, v21, qword_1C00ACEE0);
  }
  v15 = dword_1C00ACE8C;
  if ( dword_1C00ACE8C )
  {
    v16 = (__int64 *)IoPerfLatencyLevels;
    while ( v14 >= *v16 )
    {
      ++v6;
      ++v16;
      if ( v6 >= dword_1C00ACE8C )
        goto LABEL_9;
    }
    v15 = v6;
  }
LABEL_9:
  v17 = HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 24);
  v18 = (_QWORD *)(*(_QWORD *)v7 + *((_DWORD *)v11 + 2) * v17 + *v11 * v15);
  ++*v18;
  v18[1] += v14;
  v19 = (__int64 *)(*(_QWORD *)(v7 + 8) + ((unsigned __int64)v17 << 6));
  if ( v14 > *v19 )
    *v19 = v14;
  result = v10;
  *a5 = v18;
  return result;
}
