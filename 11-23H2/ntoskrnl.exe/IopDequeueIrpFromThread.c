/*
 * XREFs of IopDequeueIrpFromThread
 * Callers:
 *     IoCancelFileOpen
 *     IopCloseFile
 *     IopCompleteRequest
 *     IopCopyCompleteReadRequest
 *     IopDeleteFile
 *     IopfCompleteRequest
 *     IopIoRingCompleteIrp
 *     IopParseDevice
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForSpinLockAndAcquire
 */

_QWORD *__fastcall IopDequeueIrpFromThread(IRP *a1)
{
  PETHREAD Thread; // rdi
  unsigned __int8 CurrentIrql; // si
  volatile signed __int32 *v4; // rbx
  struct _LIST_ENTRY *Flink; // rdx
  _QWORD *result; // rax
  struct _LIST_ENTRY *Blink; // rcx
  _DWORD *SchedulerAssist; // r8
  __int64 v9; // r9
  unsigned __int8 v10; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v12; // r8
  int v13; // eax
  bool v14; // zf
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  Thread = a1->Tail.Overlay.Thread;
  CurrentIrql = 0;
  v4 = (volatile signed __int32 *)&Thread[1].WaitBlockFill11[24];
  if ( Thread )
  {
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
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&Thread[1].WaitBlockFill11[24]);
    }
    else if ( _interlockedbittestandset64(v4, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&Thread[1].WaitBlockFill11[24]);
    }
  }
  Flink = a1->ThreadListEntry.Flink;
  result = &a1->ThreadListEntry.Flink;
  Blink = a1->ThreadListEntry.Blink;
  if ( Flink->Blink != &a1->ThreadListEntry || Blink->Flink != (struct _LIST_ENTRY *)result )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  a1->ThreadListEntry.Blink = &a1->ThreadListEntry;
  *result = result;
  if ( Thread )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)&Thread[1].WaitBlock[0].Thread, retaddr);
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
    result = (_QWORD *)CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
