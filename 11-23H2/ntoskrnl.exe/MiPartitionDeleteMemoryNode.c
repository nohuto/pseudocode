/*
 * XREFs of MiPartitionDeleteMemoryNode
 * Callers:
 *     MiInsertPartitionPages
 *     MiRemovePhysicalMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiDeletePartitionPageNode
 *     MiMakePartitionMemoryBlock
 *     RtlAvlRemoveNode
 */

void __fastcall MiPartitionDeleteMemoryNode(__int64 a1, __int64 a2, __int64 a3)
{
  LONG *v6; // r15
  KIRQL v7; // al
  unsigned __int64 *v8; // rbx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf

  if ( (_UNKNOWN *)a1 != &MiSystemPartition )
  {
    v6 = (LONG *)(a1 + 224);
    v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 224));
    v8 = *(unsigned __int64 **)(a1 + 24);
    v9 = v7;
    if ( v8 )
    {
      v10 = a2 & 0x3FFFFFFFFFFFFFFFLL;
      do
      {
        v11 = v8[3] & 0x3FFFFFFFFFFFFFFFLL;
        if ( v10 >= v11 )
        {
          if ( v10 < v11 + v8[4] )
          {
            break;
          }
          v8 = (unsigned __int64 *)v8[1];
        }
        else
        {
          v8 = (unsigned __int64 *)*v8;
        }
      }
      while ( v8 );
    }
    RtlAvlRemoveNode((unsigned __int64 *)(a1 + 24), v8);
    *(_QWORD *)(a1 + 17040) -= a3;
    *(_BYTE *)(a1 + 12) = 1;
    ExReleaseSpinLockExclusiveFromDpcLevel(v6);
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
        v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
        v16 = (v15 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v15;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v9);
    MiMakePartitionMemoryBlock(a1);
    MiDeletePartitionPageNode((PVOID *)v8);
  }
}
