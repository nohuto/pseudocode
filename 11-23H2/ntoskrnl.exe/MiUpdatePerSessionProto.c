/*
 * XREFs of MiUpdatePerSessionProto
 * Callers:
 *     MiCreatePerSessionProtos
 *     MiDereferenceSubsectionProtos
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

void __fastcall MiUpdatePerSessionProto(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  LONG *v4; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  bool v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf

  v4 = (LONG *)(a1 + 72);
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  if ( !a4 )
  {
    RtlAvlRemoveNode((unsigned __int64 *)(a2 + 24), (unsigned __int64 *)a3);
    goto LABEL_9;
  }
  v9 = *(_QWORD *)(a2 + 24);
  v10 = 0;
  if ( !v9 )
  {
    goto LABEL_8;
  }
  while ( *(_DWORD *)(a3 + 64) < *(_DWORD *)(v9 + 64) )
  {
    v11 = *(_QWORD *)v9;
    if ( !*(_QWORD *)v9 )
    {
      goto LABEL_8;
    }
LABEL_5:
    v9 = v11;
  }
  v11 = *(_QWORD *)(v9 + 8);
  if ( v11 )
  {
    goto LABEL_5;
  }
  v10 = 1;
LABEL_8:
  RtlAvlInsertNodeEx((unsigned __int64 *)(a2 + 24), v9, v10, a3);
LABEL_9:
  ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v8 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v8);
}
