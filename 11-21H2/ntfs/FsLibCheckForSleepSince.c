/*
 * XREFs of FsLibCheckForSleepSince @ 0x1C002AAFC
 * Callers:
 *     NtfsIoPerfCollectBasicData @ 0x1C000C910 (NtfsIoPerfCollectBasicData.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x1C0011630 (NtfsIoPerfCollectReadWriteData.c)
 *     FsLibIoPerfBucketizeImpl @ 0x1C0029278 (FsLibIoPerfBucketizeImpl.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibCheckForSleepSince(__int64 a1)
{
  char v1; // bl
  LARGE_INTEGER PerformanceCounter; // rbp
  ULONGLONG UnbiasedInterruptTime; // r14
  char v6; // di
  LONGLONG v7; // r8
  ULONGLONG v8; // kr00_8
  __int64 v9; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 > 0 && a1 < (__int64)xmmword_1C00A34D0 && BYTE8(xmmword_1C00A34E0) )
    return 1;
  KeAcquireInStackQueuedSpinLock(&FsLibSleepDetection, &LockHandle);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v6 = 1;
  v7 = 1000000 * (PerformanceCounter.QuadPart - (__int64)xmmword_1C00A34D0) / *((_QWORD *)&xmmword_1C00A34D0 + 1);
  v8 = UnbiasedInterruptTime - qword_1C00A34C8;
  v9 = v7 - (UnbiasedInterruptTime - qword_1C00A34C8) / 0xA;
  if ( v7 <= (__int64)((UnbiasedInterruptTime - qword_1C00A34C8) / 0xA) )
    v9 = v8 / 0xA - v7;
  if ( v9 <= (__int64)(v8 / 0xA) / 10 )
  {
    if ( a1 <= 0 || a1 >= (__int64)xmmword_1C00A34D0 || !BYTE8(xmmword_1C00A34E0) )
      v6 = 0;
  }
  else
  {
    v1 = 1;
  }
  if ( PerformanceCounter.QuadPart - (__int64)xmmword_1C00A34D0 >= (__int64)xmmword_1C00A34E0 )
  {
    BYTE8(xmmword_1C00A34E0) = v1;
    *(LARGE_INTEGER *)&xmmword_1C00A34D0 = PerformanceCounter;
    qword_1C00A34C8 = UnbiasedInterruptTime;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
