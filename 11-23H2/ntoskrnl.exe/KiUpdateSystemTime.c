/*
 * XREFs of KiUpdateSystemTime
 * Callers:
 *     KeSetTimeAdjustment
 *     KiCalibrateTimeAdjustment
 *     KiSetSystemTimeDpc
 * Callees:
 *     KeQueryPerformanceCounter
 *     KiComputeNewSystemTime
 *     KiRemoveSystemWorkPriorityKick
 *     RtlWriteAcquireTickLock
 */

void __fastcall KiUpdateSystemTime(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r14
  volatile signed __int32 *SchedulerAssist; // rcx
  LARGE_INTEGER PerformanceCounter; // r15
  __int64 v9; // r11
  __int64 v10; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v12; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int16 v15; // [rsp+30h] [rbp-8h]

  v3 = MmWriteableSharedUserData;
  _disable();
  SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _InterlockedOr(SchedulerAssist, 0x200000u);
  }
  RtlWriteAcquireTickLock((signed __int64 *)(v3 + 832));
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v9 = KiComputeNewSystemTime(PerformanceCounter.QuadPart);
  if ( a1 )
  {
    KiSystemTimeErrorAccumulator = 0LL;
    v9 = a1 + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  v10 = MmWriteableSharedUserData;
  *(LARGE_INTEGER *)(MmWriteableSharedUserData + 840) = PerformanceCounter;
  *(_DWORD *)(v10 + 28) = HIDWORD(v9);
  *(_QWORD *)(v10 + 20) = v9;
  if ( a2 )
  {
    *(_QWORD *)(v10 + 856) = *(_QWORD *)a2;
    *(_BYTE *)(v10 + 872) = *(_BYTE *)(a2 + 8);
  }
  ++*(_QWORD *)(v3 + 832);
  if ( (a3 & 1) == 0 )
  {
    if ( (a3 & 4) != 0 )
    {
      KeBootTimeBias = 0LL;
      KeBootTime.QuadPart = v9;
    }
    else
    {
      KeBootTime.QuadPart += a1;
      KeBootTimeBias += a1;
    }
  }
  if ( (v15 & 0x200) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v12 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v12 )
    {
      _m_prefetchw(v12);
      v13 = *v12;
      do
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange(v12, v13 & 0xFFDFFFFF, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
}
