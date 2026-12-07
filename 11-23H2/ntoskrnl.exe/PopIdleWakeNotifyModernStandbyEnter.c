/*
 * XREFs of PopIdleWakeNotifyModernStandbyEnter
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 */

void PopIdleWakeNotifyModernStandbyEnter()
{
  _QWORD *Pool2; // rax
  _QWORD *v1; // rbx
  char *v2; // rdi
  _QWORD *v3; // rax
  unsigned int v4; // esi
  unsigned int *v5; // r14
  KIRQL v6; // al
  unsigned __int64 v7; // rdi
  signed __int32 v8; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v11; // eax
  _DWORD *SchedulerAssist; // r8
  bool v13; // zf
  void *v14; // [rsp+50h] [rbp+8h]

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x9520uLL, 'gidP');
  v14 = Pool2;
  v1 = Pool2;
  if ( Pool2 )
  {
    Pool2[4757] = Pool2;
    Pool2[4756] = PopIdleWakeNotifyModernStandbyExitWorker;
    Pool2[4754] = 0LL;
    Pool2[4763] = PopIdleWakeDelayedWakeSourceReferencer;
    v2 = (char *)Pool2 + 292;
    *((_DWORD *)Pool2 + 9520) = 275;
    v3 = Pool2 + 4769;
    v1[4764] = v1;
    v1[4767] = 0LL;
    v4 = 0;
    v1[4762] = 0LL;
    *((_WORD *)v1 + 19072) = 0;
    *((_BYTE *)v1 + 38146) = 6;
    *((_DWORD *)v1 + 9537) = 1;
    v3[1] = v3;
    *v3 = v3;
    do
    {
      v5 = (unsigned int *)(v2 - 148);
      memset(v2 - 148, 0, 0x4A0uLL);
      *(_QWORD *)(v2 + 276) = -1LL;
      *(_QWORD *)(v2 + 660) = -1LL;
      *(_QWORD *)(v2 - 4) = 2097153LL;
      memset(v2 + 4, 0, 0x100uLL);
      if ( v4 <= 0xB )
      {
        *v5 = v4;
        do
        {
          v8 = _InterlockedIncrement(&PopIdleWakeNextToken);
          *((_DWORD *)v2 + 65) = v8;
        }
        while ( v8 == -1 );
      }
      else
      {
        *v5 = 130;
      }
      ++v4;
      v2 += 1184;
    }
    while ( v4 < 0x20 );
    v6 = KeAcquireSpinLockRaiseToDpc(&PopIdleWakeContextLock);
    PopIdleWakeContext = v14;
    v7 = v6;
    KxReleaseSpinLock((volatile signed __int64 *)&PopIdleWakeContextLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v7 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v13 = (v11 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v11;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v7);
  }
}
