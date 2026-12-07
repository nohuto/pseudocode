/*
 * XREFs of KeFlushProcessWriteBuffers
 * Callers:
 *     ExpGetProcessInformation
 *     ExpQuerySystemInformation
 *     ExProcessCounterSetCallback
 *     KeFlushMultipleRangeTb
 *     KeFlushSingleTb
 *     KeFlushTb
 *     KeQueryTotalCycleTimeThread
 *     KeSetPriorityAndQuantumProcess
 *     NtFlushProcessWriteBuffers
 *     PoFxSendSystemLatencyUpdate
 *     PpmClearExitLatencySamplingPercentage
 *     PpmSetExitLatencySamplingPercentage
 *     PspEnableProcessOptionalXStateFeatures
 *     PspTerminateAllThreads
 *     PsQueryTotalCycleTimeProcess
 * Callees:
 *     KeCountSetBitsAffinityEx
 *     KeRemoveProcessorAffinityEx
 *     KiCopyAffinityEx
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 */

__int64 __fastcall KeFlushProcessWriteBuffers(char a1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // r14
  int v3; // r15d
  unsigned __int16 *p_Count; // rsi
  _KPROCESS *Process; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v10; // rdx
  unsigned __int8 v11; // al
  struct _KPRCB *v12; // r9
  _DWORD *v13; // r8
  int v14; // eax
  bool v15; // zf

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 12 )
    {
      LODWORD(v10) = 4096;
    }
    else
    {
      v10 = (-1LL << (CurrentIrql + 1)) & 0x1FFC;
    }
    SchedulerAssist[5] |= v10;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v3 = 0;
  p_Count = &CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count;
  if ( a1 )
  {
    v3 = 1;
    v6 = KeNumberProcessors_0 - 1;
    p_Count = 0LL;
  }
  else
  {
    Process = CurrentPrcb->CurrentThread->ApcState.Process;
    CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Reserved = 0;
    *(_DWORD *)p_Count = 2097153;
    memset(
      &CurrentPrcb->StaticAffinity.KeSyncContextAffinity.8,
      0,
      sizeof(CurrentPrcb->StaticAffinity.KeSyncContextAffinity.8));
    KiCopyAffinityEx(
      (__int64)&CurrentPrcb->StaticAffinity,
      CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size,
      &Process->ActiveProcessors.Count);
    KeRemoveProcessorAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count, CurrentPrcb->Number);
    v6 = KeCountSetBitsAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count);
  }
  if ( v6 )
  {
    KiIpiSendPacket(v3, p_Count, (__int64)xHalTimerWatchdogStop, 0LL, 0LL, 0LL);
    KiIpiStallOnPacketTargetsPrcb(v7, (__int64)CurrentPrcb);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v11 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu && CurrentIrql <= 0xFu && v11 >= 2u )
    {
      v12 = KeGetCurrentPrcb();
      v13 = v12->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v15 = (v14 & v13[5]) == 0;
      v13[5] &= v14;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick(v12);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
