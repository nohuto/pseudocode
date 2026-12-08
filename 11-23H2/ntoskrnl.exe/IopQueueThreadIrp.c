/*
 * XREFs of IopQueueThreadIrp
 * Callers:
 *     IoAsynchronousPageWrite
 *     IoCancelFileOpen
 *     IoEnqueueIrp
 *     IopBuildSynchronousFsdRequest
 *     IopCloseFile
 *     IopDeleteFile
 *     IopFilterResourceRequirementsCall
 *     IopFreeBandwidthContract
 *     IopGetFileInformation
 *     IopGetSetSecurityObject
 *     IopParseDevice
 *     IopQueryXxxInformation
 *     IopQueueIrpForServiceTail
 *     IopSynchronousCall
 *     IoQueueThreadIrp
 *     IoSetInformation
 *     IoVerifyVolume
 *     NtQueryInformationFile
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall IopQueueThreadIrp(IRP *a1)
{
  PETHREAD Thread; // rbx
  LIST_ENTRY *p_ThreadListEntry; // rsi
  struct _LIST_ENTRY *p_SystemCallNumber; // rdi
  volatile signed __int32 *v4; // rbx
  unsigned __int8 CurrentIrql; // bp
  struct _LIST_ENTRY *Flink; // rax
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v9; // r9
  unsigned __int8 v10; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v12; // r8
  int v13; // eax
  bool v14; // zf
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  Thread = a1->Tail.Overlay.Thread;
  p_ThreadListEntry = &a1->ThreadListEntry;
  p_SystemCallNumber = (struct _LIST_ENTRY *)&Thread[1].SystemCallNumber;
  v4 = (volatile signed __int32 *)&Thread[1].WaitBlockFill11[24];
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
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireSpinLockInstrumented(v4);
  }
  else if ( _interlockedbittestandset64(v4, 0LL) )
  {
    KxWaitForSpinLockAndAcquire(v4);
  }
  Flink = p_SystemCallNumber->Flink;
  if ( p_SystemCallNumber->Flink->Blink != p_SystemCallNumber )
  {
    __fastfail(3u);
  }
  p_ThreadListEntry->Flink = Flink;
  p_ThreadListEntry->Blink = p_SystemCallNumber;
  Flink->Blink = p_ThreadListEntry;
  p_SystemCallNumber->Flink = p_ThreadListEntry;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)v4, retaddr);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v10 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu && CurrentIrql <= 0xFu && v10 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v12 = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v14 = (v13 & v12[5]) == 0;
      v12[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
