/*
 * XREFs of PspRevertContainerImpersonation
 * Callers:
 *     IopProcessWorkItem
 *     NtRevertContainerImpersonation
 *     NtSetInformationThread
 *     PsImpersonateContainerOfThread
 *     PspExitThread
 * Callees:
 *     EtwTraceThreadWorkOnBehalfUpdate
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KiClearSystemPriority
 *     KiRemoveSystemWorkPriorityKick
 *     ObDereferenceObjectDeferDeleteWithTag
 */

__int64 __fastcall PspRevertContainerImpersonation(ULONG_PTR BugCheckParameter1)
{
  void *v1; // rbx
  KIRQL v4; // al
  unsigned __int64 v5; // rsi
  __int64 v6; // r8
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf

  v1 = *(void **)(BugCheckParameter1 + 1552);
  if ( !v1 )
  {
    return 3221225473LL;
  }
  KeSetThreadChargeOnlySchedulingGroup(BugCheckParameter1, 0LL);
  v4 = ExAcquireSpinLockExclusive(&PspThreadWorkOnBehalfLock);
  *(_QWORD *)(BugCheckParameter1 + 1552) = 0LL;
  v5 = v4;
  KiClearSystemPriority(BugCheckParameter1, 0LL, v6);
  ExReleaseSpinLockExclusiveFromDpcLevel(&PspThreadWorkOnBehalfLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v5 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
      v11 = (v10 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v10;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v5);
  EtwTraceThreadWorkOnBehalfUpdate((__int64)v1, 0LL);
  ObDereferenceObjectDeferDeleteWithTag(v1, 'tnoC');
  return 0LL;
}
