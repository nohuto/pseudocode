/*
 * XREFs of KeAlertThread
 * Callers:
 *     IoDecrementKeepAliveCount
 *     IopCancelIrpsInCurrentThreadListSpecialApc
 *     KeAlertResumeThread
 *     KeRequestTerminationThread
 *     NtAlertThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiExitDispatcher
 *     KiSignalThread
 */

char __fastcall KeAlertThread(struct _KTHREAD *a1, char a2)
{
  __int64 v2; // r15
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r14
  char v6; // bp
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rdx
  char v10; // al
  char v11; // al
  int v12; // [rsp+68h] [rbp+10h] BYREF

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v9) = 4;
    }
    else
    {
      v9 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v9;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v12 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v12);
    }
    while ( a1->ThreadLock );
  }
  v6 = a1->Alerted[v2];
  if ( !v6 )
  {
    if ( a1->WaitBlockFill6[68] != 5
      || (v10 = a1->WaitRegister.Flags & 7, v10 == 4)
      || v10 == 3
      || (a1->MiscFlags & 0x10) == 0
      || (char)v2 > a1->WaitMode
      || (v11 = KiSignalThread(CurrentPrcb, (__int64)a1, 257LL, 0LL), a1->WaitRegister.Flags |= 0x80u, !v11) )
    {
      a1->Alerted[v2] = 1;
    }
  }
  a1->ThreadLock = 0LL;
  KiExitDispatcher(CurrentPrcb, 0, (_PROCESSOR_NUMBER)1, 2u, CurrentIrql);
  return v6;
}
