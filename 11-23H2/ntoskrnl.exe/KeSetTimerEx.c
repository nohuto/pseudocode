/*
 * XREFs of KeSetTimerEx
 * Callers:
 *     <none>
 * Callees:
 *     KiCancelTimer
 *     KiComputeDueTime
 *     KiExitDispatcher
 *     KiInsertTimerTable
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 *     PsTimerResolutionActive
 */

BOOLEAN __stdcall KeSetTimerEx(PKTIMER Timer, LARGE_INTEGER DueTime, LONG Period, PKDPC Dpc)
{
  _KDPC *v7; // rsi
  unsigned __int8 CurrentIrql; // r13
  struct _KPRCB *CurrentPrcb; // rbp
  BOOLEAN v11; // r15
  unsigned __int16 v12; // dx
  char *v13; // r11
  unsigned int v14; // r9d
  _DWORD *SchedulerAssist; // r8
  __int64 v17; // r9
  unsigned int v18; // [rsp+70h] [rbp+18h] BYREF

  v18 = 0;
  v7 = (_KDPC *)(KiWaitNever ^ __ROR8__(
                                 (unsigned __int64)Timer ^ _byteswap_uint64(KiWaitAlways ^ (unsigned __int64)Dpc),
                                 KiWaitNever));
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v17) = 4;
    }
    else
    {
      v17 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v17;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v11 = KiCancelTimer((__int64)Timer, 0);
  v12 = 1;
  if ( KiGlobalTimerResolutionRequests
    || !CurrentPrcb->NestingLevel && PsTimerResolutionActive((__int64)KeGetCurrentThread()->ApcState.Process) )
  {
    v12 = 0;
  }
  Timer->TimerType = v12;
  Timer->Dpc = v7;
  Timer->Period = Period;
  if ( (unsigned int)KiComputeDueTime(&Timer->Header.LockNV, DueTime.QuadPart, 0, &v18)
    && (v14 = v18,
        Timer->Header.SignalState = (int)v13,
        KiInsertTimerTable((__int64)CurrentPrcb, (__int64)Timer, (__int64)Dpc, v14, v13)) )
  {
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      KiTraceSetTimer((__int64)Timer, (__int64)Dpc, 0);
    }
    else
    {
      _InterlockedAnd(&Timer->Header.Lock, 0xFFFFFF7F);
    }
  }
  else
  {
    KiTimerWaitTest((__int64)CurrentPrcb, (__int64)Timer, 0LL);
  }
  KiExitDispatcher((__int64)CurrentPrcb, 0, (_PROCESSOR_NUMBER)1, 0, CurrentIrql);
  return v11;
}
