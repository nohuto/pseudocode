/*
 * XREFs of KeForceResumeThread
 * Callers:
 *     KeRequestTerminationThread
 *     KeRundownApcQueues
 *     NtTerminateProcess
 *     PspInsertThread
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiResumeThread
 */

__int64 __fastcall KeForceResumeThread(__int64 a1)
{
  char CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // r14
  int v4; // r15d
  int v5; // esi
  _DWORD *SchedulerAssist; // r9
  __int64 v8; // rax

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v8) = 4;
    if ( CurrentIrql != 2 )
    {
      v8 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v8;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe((volatile signed __int32 *)(a1 + 736));
  v4 = *(char *)(a1 + 644);
  v5 = (*(_DWORD *)(a1 + 120) >> 14) & 1;
  if ( v4 | v5 )
  {
    *(_BYTE *)(a1 + 794) &= 0xF9u;
    *(_BYTE *)(a1 + 644) = 0;
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 0xEu);
  }
  KiResumeThread(a1, (__int64)CurrentPrcb, 1);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 736), 0xFFFFFF7F);
  KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 0, CurrentIrql);
  return (unsigned int)(v5 + v4);
}
