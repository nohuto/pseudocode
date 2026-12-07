/*
 * XREFs of RtlRemovePointerMapping
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpAcquirePropStoreLockExclusive
 *     RtlRbRemoveNode
 */

NTSTATUS RtlRemovePointerMapping(PRTL_RB_TREE Tree, PRTL_BALANCED_NODE Children)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 Root; // rbx
  unsigned __int64 v6; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf

  v4 = RtlpAcquirePropStoreLockExclusive(&RtlpPtrTreeLock);
  if ( (*(_BYTE *)&RtlpPtrTree.0 & 1) != 0 )
  {
    if ( RtlpPtrTree.Root )
    {
      Root = (unsigned __int64)RtlpPtrTree.Root ^ (unsigned __int64)&RtlpPtrTree;
    }
    else
    {
      Root = 0LL;
    }
  }
  else
  {
    Root = (unsigned __int64)RtlpPtrTree.Root;
  }
  while ( Root )
  {
    if ( (__int64)Tree - *(_QWORD *)(Root + 24) >= 0 )
    {
      if ( (__int64)Tree - *(_QWORD *)(Root + 24) <= 0 )
      {
        break;
      }
      v6 = *(_QWORD *)(Root + 8);
    }
    else
    {
      v6 = *(_QWORD *)Root;
    }
    if ( (*(_BYTE *)&RtlpPtrTree.0 & 1) != 0 && v6 )
    {
      Root ^= v6;
    }
    else
    {
      Root = v6;
    }
  }
  if ( Root )
  {
    RtlRbRemoveNode(&RtlpPtrTree, (PRTL_BALANCED_NODE)Root);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&RtlpPtrTreeLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v4 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
      v11 = (v10 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v10;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v4);
  if ( !Root )
  {
    return STATUS_NOT_FOUND;
  }
  Children->Children[0] = *(_RTL_BALANCED_NODE **)(Root + 32);
  ExFreePoolWithTag((PVOID)Root, 0);
  return 0;
}
