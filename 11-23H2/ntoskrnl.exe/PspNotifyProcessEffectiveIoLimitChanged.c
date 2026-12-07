/*
 * XREFs of PspNotifyProcessEffectiveIoLimitChanged
 * Callers:
 *     PspApplyJobChainLimitsToProcess
 *     PspSetProcessIoPriorityLimitCallback
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     IoBoostThreadIoPriority
 *     KeAbPostRelease
 *     KeAbProcessBaseIoPriorityChange
 *     KeLeaveCriticalRegionThread
 *     KiRemoveSystemWorkPriorityKick
 *     PsGetIoPriorityThread
 */

_QWORD *__fastcall PspNotifyProcessEffectiveIoLimitChanged(__int64 a1, unsigned int a2, char a3)
{
  signed __int64 *v3; // rbp
  struct _KTHREAD *CurrentThread; // r12
  __int64 v8; // rdx
  _DWORD *v9; // r8
  unsigned __int8 CurrentIrql; // si
  _QWORD **v11; // rdi
  _QWORD *i; // rbx
  __int64 v13; // r9
  int IoPriorityThread; // eax
  int v15; // r9d
  __int64 v16; // r10
  _QWORD *j; // rbx
  __int64 v19; // r9
  unsigned int v20; // eax
  volatile signed __int64 *v21; // r10
  unsigned int v22; // r9d
  _DWORD *SchedulerAssist; // r9
  int v24; // eax
  unsigned __int8 v25; // cl
  struct _KPRCB *CurrentPrcb; // r9
  int v27; // eax
  bool v28; // zf

  v3 = (signed __int64 *)(a1 + 2144);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 2144), 0);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    v24 = 4;
    if ( CurrentIrql != 2 )
    {
      v8 = -1LL << (CurrentIrql + 1);
      v24 = v8 & 4;
    }
    v9 = (_DWORD *)((unsigned int)v24 | SchedulerAssist[5]);
    SchedulerAssist[5] = (_DWORD)v9;
  }
  v11 = (_QWORD **)(a1 + 1504);
  for ( i = *v11; i != v11; i = (_QWORD *)*i )
  {
    if ( (*((unsigned __int8 *)i - 544) | *((unsigned __int8 *)i - 466)) != 0x3F )
    {
      v13 = (*((_DWORD *)i + 10) >> 9) & 7;
      if ( a2 < (unsigned int)v13 )
      {
        v13 = a2;
      }
      IoPriorityThread = PsGetIoPriorityThread((__int64)(i - 167), v8, v9, v13);
      if ( v15 != IoPriorityThread )
      {
        KeAbProcessBaseIoPriorityChange(v16, v15, IoPriorityThread);
      }
    }
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v25 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && CurrentIrql <= 0xFu && v25 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v9 = CurrentPrcb->SchedulerAssist;
      v27 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v28 = (v27 & v9[5]) == 0;
      v8 = (unsigned int)v27 & v9[5];
      v9[5] = v8;
      if ( v28 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( a3 )
  {
    for ( j = *v11; j != v11; j = (_QWORD *)*j )
    {
      v19 = (*((_DWORD *)j + 10) >> 9) & 7;
      if ( a2 < (unsigned int)v19 )
      {
        v19 = a2;
      }
      v20 = PsGetIoPriorityThread((__int64)(j - 167), v8, v9, v19);
      if ( v22 < v20 )
      {
        IoBoostThreadIoPriority(v21, v20, 0);
      }
    }
  }
  if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
