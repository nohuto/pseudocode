/*
 * XREFs of KxFlushNonGlobalTb
 * Callers:
 *     KeFlushTb
 * Callees:
 *     KeRemoveProcessorAffinityEx
 *     KiCopyAffinityEx
 *     KiIpiSendRequestEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxSetTimeStampBusy
 *     memset
 */

__int64 __fastcall KxFlushNonGlobalTb(int a1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned __int16 *p_Count; // rsi
  int v4; // edx
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v7; // rdx
  _KPROCESS *Process; // rbx
  unsigned __int8 v9; // al
  struct _KPRCB *v10; // r9
  _DWORD *v11; // r8
  int v12; // eax
  bool v13; // zf
  signed __int32 v14[8]; // [rsp+0h] [rbp-58h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 12 )
    {
      LODWORD(v7) = 4096;
    }
    else
    {
      v7 = (-1LL << (CurrentIrql + 1)) & 0x1FFC;
    }
    SchedulerAssist[5] |= v7;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !a1 )
  {
    _InterlockedOr(v14, 0);
    p_Count = &CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count;
    Process = CurrentPrcb->CurrentThread->ApcState.Process;
    CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Reserved = 0;
    *(_DWORD *)&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count = 2097153;
    memset(
      &CurrentPrcb->StaticAffinity.KeSyncContextAffinity.8,
      0,
      sizeof(CurrentPrcb->StaticAffinity.KeSyncContextAffinity.8));
    KiCopyAffinityEx(
      (__int64)&CurrentPrcb->StaticAffinity,
      CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size,
      &Process->ActiveProcessors.Count);
    KeRemoveProcessorAffinityEx(&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count, CurrentPrcb->Number);
    v4 = 0;
    goto LABEL_15;
  }
  p_Count = 0LL;
  v4 = 1;
  if ( !KiKvaShadow )
  {
LABEL_15:
    KiIpiSendRequestEx(
      (__int64)CurrentPrcb,
      v4,
      p_Count,
      0LL,
      1LL,
      (void (__fastcall *)(__int64))KiFlushProcessTbWorker,
      0LL);
    goto LABEL_6;
  }
  if ( KxSetTimeStampBusy(&KiTbFlushTimeStamp) )
  {
    KiIpiSendRequestEx(
      (__int64)CurrentPrcb,
      1,
      0LL,
      0LL,
      1LL,
      (void (__fastcall *)(__int64))KiFlushProcessTbWorker,
      0LL);
    _InterlockedAdd(&KiTbFlushTimeStamp, 1u);
  }
LABEL_6:
  if ( (_DWORD)KiIrqlFlags )
  {
    v9 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && CurrentIrql <= 0xFu && v9 >= 2u )
    {
      v10 = KeGetCurrentPrcb();
      v11 = v10->SchedulerAssist;
      v12 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v13 = (v12 & v11[5]) == 0;
      v11[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick(v10);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
