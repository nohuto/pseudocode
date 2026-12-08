/*
 * XREFs of KeAlertThreadByThreadId
 * Callers:
 *     NtAlertThreadByThreadId
 *     PsDispatchIumService
 *     RtlRunOnceComplete
 *     VslCallEnclave
 * Callees:
 *     KeYieldProcessorEx
 *     KiExitDispatcher
 *     KiSignalThread
 */

char __fastcall KeAlertThreadByThreadId(PETHREAD a1)
{
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbp
  char v4; // di
  char v5; // al
  char v6; // al
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rdx
  int v10; // [rsp+40h] [rbp+8h] BYREF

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
  v10 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v10);
    }
    while ( a1->ThreadLock );
  }
  if ( (*((_DWORD *)&a1->0 + 1) & 0x10) != 0 )
  {
    v4 = 0;
  }
  else
  {
    v4 = 1;
    if ( a1->WaitBlockFill6[68] != 5
      || (v5 = a1->WaitRegister.Flags & 7, v5 == 4)
      || v5 == 3
      || a1->WaitReason != 37
      || (v6 = KiSignalThread(CurrentPrcb, (__int64)a1, 257LL, 0LL), a1->WaitRegister.Flags |= 0x80u, !v6) )
    {
      _interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 4u);
    }
  }
  a1->ThreadLock = 0LL;
  KiExitDispatcher(CurrentPrcb, 0, (_PROCESSOR_NUMBER)1, 1u, CurrentIrql);
  return v4;
}
