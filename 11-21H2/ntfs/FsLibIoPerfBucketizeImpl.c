/*
 * XREFs of FsLibIoPerfBucketizeImpl @ 0x1C0029278
 * Callers:
 *     NtfsIoPerfCollectFlushData @ 0x1C0027384 (NtfsIoPerfCollectFlushData.c)
 *     NtfsIoPerfCollectTrimData @ 0x1C0029200 (NtfsIoPerfCollectTrimData.c)
 * Callees:
 *     FsLibCheckForSleepSince @ 0x1C002AAFC (FsLibCheckForSleepSince.c)
 *     FsLibIoPerfNotifyHighLatency @ 0x1C006CFAC (FsLibIoPerfNotifyHighLatency.c)
 */

_QWORD *__fastcall FsLibIoPerfBucketizeImpl(int a1, __int64 a2, int a3, unsigned int a4, __int64 a5, __int64 a6)
{
  unsigned __int64 v7; // rsi
  int v10; // r15d
  unsigned __int16 *v11; // rbp
  unsigned int v12; // ebx
  LARGE_INTEGER PerformanceCounter; // rdi
  __int64 v14; // rax
  __int64 v15; // rdi
  int v16; // ecx
  __int64 *v17; // rax
  _QWORD *result; // rax

  v7 = *(_QWORD *)(a2 + 8) + ((unsigned __int64)a4 << 6);
  v10 = a2;
  v11 = *(unsigned __int16 **)(v7 + 8);
  v12 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v14 = *((_QWORD *)v11 + 4);
  v15 = PerformanceCounter.QuadPart - a5;
  if ( v14 > 0 && v15 > v14 )
  {
    if ( (unsigned __int8)FsLibCheckForSleepSince(a5) )
      return 0LL;
    FsLibIoPerfNotifyHighLatency(v10, a1, a3, a4, v15, a6);
  }
  v16 = 11;
  v17 = (__int64 *)&FsLibIoPerfLatencyLevelsQpc;
  while ( v15 > *v17 )
  {
    ++v12;
    ++v17;
    if ( v12 >= 0xB )
      goto LABEL_8;
  }
  v16 = v12;
LABEL_8:
  result = (_QWORD *)(*(_QWORD *)v7
                    + *((_DWORD *)v11 + 2) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 16))
                    + v16 * *v11);
  ++*result;
  result[1] += v15;
  return result;
}
