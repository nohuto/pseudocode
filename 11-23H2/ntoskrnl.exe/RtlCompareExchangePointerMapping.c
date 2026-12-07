/*
 * XREFs of RtlCompareExchangePointerMapping
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpAcquirePropStoreLockExclusive
 *     RtlRbInsertNodeEx
 */

NTSTATUS RtlCompareExchangePointerMapping(
        PRTL_BALANCED_NODE Node1,
        PRTL_BALANCED_NODE Node2,
        PRTL_BALANCED_NODE *Node3,
        PRTL_BALANCED_NODE *Node4)
{
  _RTL_BALANCED_NODE *Pool2; // rdi
  unsigned __int64 v9; // rbp
  unsigned __int64 Root; // rdx
  BOOLEAN v11; // r8
  _RTL_BALANCED_NODE *v12; // rax
  NTSTATUS v13; // ebx
  unsigned __int64 v14; // rax
  _RTL_BALANCED_NODE *v15; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf

  if ( KeGetCurrentIrql() <= 2u )
  {
    Pool2 = (_RTL_BALANCED_NODE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'prPR');
  }
  else
  {
    Pool2 = 0LL;
  }
  v9 = RtlpAcquirePropStoreLockExclusive(&RtlpPtrTreeLock);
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
  v11 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      if ( (__int64)Node1 - *(_QWORD *)(Root + 24) >= 0 )
      {
        if ( (__int64)Node1 - *(_QWORD *)(Root + 24) <= 0 )
        {
          v15 = *(_RTL_BALANCED_NODE **)(Root + 32);
          if ( !Node3 || v15 == *Node3 )
          {
            *(_QWORD *)(Root + 32) = Node2;
          }
          v13 = STATUS_OBJECT_NAME_EXISTS;
LABEL_28:
          if ( Node4 )
          {
            *Node4 = v15;
          }
          goto LABEL_30;
        }
        v14 = *(_QWORD *)(Root + 8);
        if ( !v14 || (v12 = (_RTL_BALANCED_NODE *)(Root ^ v14)) == 0LL )
        {
          v11 = 1;
          break;
        }
      }
      else
      {
        if ( !*(_QWORD *)Root )
        {
          break;
        }
        v12 = (_RTL_BALANCED_NODE *)(Root ^ *(_QWORD *)Root);
        if ( !v12 )
        {
          break;
        }
      }
      Root = (unsigned __int64)v12;
    }
  }
  if ( Pool2 )
  {
    Pool2[1].Children[0] = Node1;
    Pool2[1].Children[1] = Node2;
    RtlRbInsertNodeEx(&RtlpPtrTree, (PRTL_BALANCED_NODE)Root, v11, Pool2);
    if ( Node3 )
    {
      v15 = *Node3;
    }
    else
    {
      v15 = 0LL;
    }
    Pool2 = 0LL;
    v13 = 0;
    goto LABEL_28;
  }
  v13 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_30:
  ExReleaseSpinLockExclusiveFromDpcLevel(&RtlpPtrTreeLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v9 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      v20 = (v19 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v19;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v9);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v13;
}
