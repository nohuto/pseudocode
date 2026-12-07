/*
 * XREFs of KiUpdateTimeAssist
 * Callers:
 *     KeClockInterruptNotify
 *     KeResumeClockTimerFromIdle
 *     KeSynchronizeTimeToQpc
 * Callees:
 *     KeQueryPerformanceCounter
 *     KiComputeNewInterruptTime
 *     KiComputeNewSystemTime
 *     RtlBeginReadTickLock
 *     RtlWriteAcquireTickLock
 */

unsigned __int64 __fastcall KiUpdateTimeAssist(LARGE_INTEGER *a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  LARGE_INTEGER v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  volatile CCHAR v15; // cl
  __int64 v16; // rcx
  volatile unsigned __int64 result; // rax
  ULONGLONG TickLock; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v20; // [rsp+20h] [rbp-18h] BYREF
  __int64 v21; // [rsp+28h] [rbp-10h]

  v20 = 0LL;
  v5 = MmWriteableSharedUserData;
  if ( a2 )
  {
    goto LABEL_2;
  }
  do
  {
    TickLock = RtlBeginReadTickLock((PULONGLONG)(v5 + 832));
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *(_QWORD *)a3 = KiComputeNewInterruptTime(PerformanceCounter.QuadPart, &v20);
  }
  while ( *(_QWORD *)(v5 + 832) != TickLock );
  if ( v20 > 0x1F4 )
  {
LABEL_2:
    RtlWriteAcquireTickLock((signed __int64 *)(v5 + 832));
    if ( a1 )
    {
      v8 = *a1;
    }
    else
    {
      v8 = KeQueryPerformanceCounter(0LL);
    }
    v21 = KiComputeNewSystemTime(v8.QuadPart);
    v9 = v21;
    v10 = KiComputeNewInterruptTime(v8.QuadPart, &v20);
    v11 = MmWriteableSharedUserData;
    v12 = HIDWORD(v21);
    *(_QWORD *)a3 = v10;
    *(_DWORD *)(v11 + 28) = v12;
    *(_QWORD *)(v11 + 20) = v9;
    *(_DWORD *)(v11 + 16) = *(_DWORD *)(a3 + 4);
    *(_QWORD *)(v11 + 8) = *(_QWORD *)a3;
    *(LARGE_INTEGER *)(v11 + 840) = v8;
    *(LARGE_INTEGER *)(v11 + 848) = v8;
    v13 = (unsigned int)KiTickOffset - v20;
    *(_QWORD *)a4 = SharedUserData.TickCountQuad;
    if ( v13 <= 0 )
    {
      v14 = 1LL;
      v13 += KeMaximumIncrement;
      if ( v13 <= 0 )
      {
        v15 = KeNumberProcessorsGroup0[1];
        v14 = ((unsigned __int64)(((unsigned __int64)-v13
                                 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> v15)
            + 2;
        LODWORD(v13) = (((unsigned __int64)(((unsigned __int64)-v13
                                           * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> v15)
                      + 1)
                     * KeMaximumIncrement
                     + v13;
      }
      v16 = MmWriteableSharedUserData;
      *(_QWORD *)a4 = SharedUserData.TickCountQuad + v14;
      *(_DWORD *)(v16 + 808) = *(_DWORD *)(a4 + 4);
      *(_QWORD *)(v16 + 800) = *(_QWORD *)a4;
    }
    result = *(_QWORD *)(v5 + 832) + 1LL;
    KiTickOffset = v13;
    *(_QWORD *)(v5 + 832) = result;
  }
  else
  {
    *(_QWORD *)a3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    result = SharedUserData.TickCountQuad;
    *(_QWORD *)a4 = SharedUserData.TickCountQuad;
  }
  return result;
}
