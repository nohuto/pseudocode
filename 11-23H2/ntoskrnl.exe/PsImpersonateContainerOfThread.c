/*
 * XREFs of PsImpersonateContainerOfThread
 * Callers:
 *     IopProcessWorkItem
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtSetInformationThread
 * Callees:
 *     EtwTraceThreadWorkOnBehalfUpdate
 *     ExpAcquireSpinLockExclusive
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KeApplyWobBamQos
 *     KeBugCheckEx
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     ObpIncrPointerCount
 *     ObpPushStackInfo
 *     PspRevertContainerImpersonation
 */

void __fastcall PsImpersonateContainerOfThread(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // bp
  __int64 v4; // r15
  int v5; // esi
  unsigned __int8 v6; // r14
  unsigned __int8 v7; // al
  __int64 v8; // r9
  __int64 v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rdx
  _DWORD *SchedulerAssist; // r9
  __int64 v13; // rdx
  unsigned __int8 v14; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v16; // r8
  int v17; // eax
  bool v18; // zf
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  int v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h] BYREF

  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(a1 - 48, 1, 1, 1953394499);
  }
  ObpIncrPointerCount((volatile signed __int64 *)(a1 - 48));
  CurrentThread = KeGetCurrentThread();
  PspRevertContainerImpersonation((__int64)CurrentThread);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  LODWORD(v4) = 4;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v13) = 4;
    }
    else
    {
      v13 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v13;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, CurrentIrql);
  }
  else
  {
    ExpAcquireSpinLockExclusive(&PspThreadWorkOnBehalfLock, CurrentIrql);
  }
  CurrentThread[1].WaitBlock[1].Object = (PVOID)a1;
  v5 = *(char *)(a1 + 195);
  if ( v5 > 31 )
  {
    LOBYTE(v5) = 31;
  }
  v21 = 0LL;
  v6 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v6 <= 0xFu )
  {
    v10 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v6 != 2 )
    {
      v4 = (-1LL << (v6 + 1)) & 4;
    }
    v10[5] |= v4;
  }
  v20 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v20);
    }
    while ( CurrentThread->ThreadLock );
  }
  CurrentThread->SystemPriority = v5;
  v7 = CurrentThread->PriorityFloorCounts[(char)v5];
  if ( v7 == 0xFF )
  {
    KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, (char)v5, 1uLL, 0LL);
  }
  CurrentThread->PriorityFloorCounts[(char)v5] = v7 + 1;
  CurrentThread->PriorityFloorSummary |= 1 << v5;
  if ( CurrentThread->Priority < (char)v5 )
  {
    KiSetPriorityThread((__int64)CurrentThread, (unsigned __int64)&v21, (char)v5);
  }
  CurrentThread->ThreadLock = 0LL;
  KiProcessDeferredReadyList((__int64)KeGetCurrentPrcb(), &v21, v6);
  KeApplyWobBamQos((__int64)KeGetCurrentPrcb(), (__int64)CurrentThread, a1, v8);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, retaddr);
  }
  else
  {
    PspThreadWorkOnBehalfLock = 0;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v14 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && CurrentIrql <= 0xFu && v14 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v16 = CurrentPrcb->SchedulerAssist;
      v17 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v18 = (v17 & v16[5]) == 0;
      v16[5] &= v17;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 1296LL);
  if ( v9 )
  {
    v11 = *(_QWORD *)(v9 + 1232);
    if ( v11 )
    {
      KeSetThreadChargeOnlySchedulingGroup((__int64)CurrentThread, v11);
    }
  }
  EtwTraceThreadWorkOnBehalfUpdate(0LL, a1);
}
