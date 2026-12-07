/*
 * XREFs of PoGetIdleTimes
 * Callers:
 *     ExpQueryProcessorInformationCounters
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockSharedEx
 *     KeAddProcessorAffinityEx
 *     KeGetPrcb
 *     KeGetProcessorIndexFromNumber
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     PopExecuteOnTargetProcessors
 *     PopGetIdleTimesCallback
 *     PopReleaseRwLock
 */

void __fastcall PoGetIdleTimes(PPROCESSOR_NUMBER ProcNumber, __int64 a2, __int64 a3)
{
  ULONG ProcessorIndexFromNumber; // eax
  __int64 Prcb; // rax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v9; // rsi
  unsigned __int8 CurrentIrql; // bl
  int IdleTimesCallback; // esi
  ULONG v12; // eax
  _DWORD *SchedulerAssist; // r9
  __int64 v14; // rax
  unsigned __int8 v15; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v17; // r8
  int v18; // eax
  bool v19; // zf
  _DWORD v20[68]; // [rsp+20h] [rbp-158h] BYREF

  memset(v20, 0, 0x108uLL);
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(ProcNumber);
  Prcb = KeGetPrcb(ProcessorIndexFromNumber);
  CurrentThread = KeGetCurrentThread();
  v9 = Prcb;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PpmIdlePolicyLock, 0);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v14) = 4;
    if ( CurrentIrql != 2 )
    {
      v14 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v14;
  }
  IdleTimesCallback = PopGetIdleTimesCallback(v9, a2, a3);
  if ( (_DWORD)KiIrqlFlags )
  {
    v15 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && CurrentIrql <= 0xFu && v15 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v17 = CurrentPrcb->SchedulerAssist;
      v18 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v19 = (v18 & v17[5]) == 0;
      v17[5] &= v18;
      if ( v19 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( IdleTimesCallback < 0 )
  {
    v20[0] = 2097153;
    memset(&v20[1], 0, 0x104uLL);
    v12 = KeGetProcessorIndexFromNumber(ProcNumber);
    KeAddProcessorAffinityEx((unsigned __int16 *)v20, v12);
    PopExecuteOnTargetProcessors((__int64)v20, (__int64)PopGetIdleTimesCallback, a2, a3);
  }
  PopReleaseRwLock(&PpmIdlePolicyLock);
}
