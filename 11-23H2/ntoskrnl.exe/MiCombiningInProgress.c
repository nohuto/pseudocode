/*
 * XREFs of MiCombiningInProgress
 * Callers:
 *     MiCombineIdenticalPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiFlushEntireTbDueToAttributeChange
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

void __fastcall MiCombiningInProgress(__int64 *a1, unsigned __int64 *a2, int a3)
{
  __int64 v3; // r14
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 **v9; // rax
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int64 **v11; // rax
  unsigned __int64 v12; // rcx
  bool v13; // r8
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf

  v3 = *a1;
  v7 = ExAcquireSpinLockExclusive(&dword_140C67300);
  if ( !a3 )
  {
    v8 = *a2;
    v9 = (unsigned __int64 **)a2[1];
    if ( *(unsigned __int64 **)(*a2 + 8) == a2 && *v9 == a2 )
    {
      *v9 = (unsigned __int64 *)v8;
      *(_QWORD *)(v8 + 8) = v9;
      RtlAvlRemoveNode((unsigned __int64 *)&qword_140C67308, a2 + 2);
      --*((_DWORD *)a1 + 16);
      if ( dword_140C67304 == 1 )
      {
        MiFlushEntireTbDueToAttributeChange();
      }
      --dword_140C67304;
      goto LABEL_7;
    }
LABEL_25:
    __fastfail(3u);
  }
  ++*((_DWORD *)a1 + 16);
  ++dword_140C67304;
  if ( !dword_140C67318 )
  {
    dword_140C67318 = 1;
    qword_140C67310 = _InterlockedIncrement64(&PsNextSecurityDomain);
  }
  CurrentThread = KeGetCurrentThread();
  memset(a2, 0, 0x50uLL);
  v11 = (unsigned __int64 **)(v3 + 16528);
  a2[5] = (unsigned __int64)CurrentThread;
  v12 = *(_QWORD *)(v3 + 16528);
  if ( *(_QWORD *)(v12 + 8) != v3 + 16528 )
  {
    goto LABEL_25;
  }
  *a2 = v12;
  v13 = 0;
  a2[1] = (unsigned __int64)v11;
  *(_QWORD *)(v12 + 8) = a2;
  *v11 = a2;
  v14 = (_QWORD *)qword_140C67308;
  if ( !qword_140C67308 )
  {
    goto LABEL_17;
  }
  while ( (unsigned __int64)CurrentThread < v14[3] )
  {
    v15 = (_QWORD *)*v14;
    if ( !*v14 )
    {
      goto LABEL_17;
    }
LABEL_15:
    v14 = v15;
  }
  v15 = (_QWORD *)v14[1];
  if ( v15 )
  {
    goto LABEL_15;
  }
  v13 = 1;
LABEL_17:
  RtlAvlInsertNodeEx((unsigned __int64 *)&qword_140C67308, (unsigned __int64)v14, v13, (unsigned __int64)(a2 + 2));
LABEL_7:
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C67300);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v7 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
      v20 = (v19 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v19;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v7);
}
