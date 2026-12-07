/*
 * XREFs of KeFreezeProcess
 * Callers:
 *     MiReAcquireOutSwappedProcessCommit
 *     PsFreezeProcess
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiExitDispatcher
 *     KiFreezeSingleThread
 *     KiQueryUnbiasedInterruptTime
 */

__int64 __fastcall KeFreezeProcess(__int64 a1, char a2)
{
  char CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r14
  LONG *v6; // r12
  int v7; // ecx
  unsigned int v8; // ebp
  _QWORD *v9; // rdi
  _QWORD *i; // rbx
  _DWORD *SchedulerAssist; // r9
  __int64 v13; // rax

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v13) = 4;
    if ( CurrentIrql != 2 )
    {
      v13 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v13;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v6 = (LONG *)(a1 + 64);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  v7 = *(_DWORD *)(a1 + 888);
  v8 = v7 + ((*(_DWORD *)(a1 + 632) >> 3) & 1);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 72) = KiQueryUnbiasedInterruptTime(0LL);
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 632), 3u);
  }
  else
  {
    *(_DWORD *)(a1 + 888) = v7 + 1;
    if ( v7 )
    {
      goto LABEL_7;
    }
  }
  v9 = (_QWORD *)(a1 + 48);
  for ( i = *(_QWORD **)(a1 + 48); i != v9; i = (_QWORD *)*i )
  {
    KiFreezeSingleThread((__int64)CurrentPrcb, (__int64)(i - 95), a2);
  }
LABEL_7:
  ExReleaseSpinLockExclusiveFromDpcLevel(v6);
  KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 0, CurrentIrql);
  return v8;
}
