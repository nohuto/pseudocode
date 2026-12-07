/*
 * XREFs of ExpSvmServicePageFault
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     KxReleaseQueuedSpinLock
 *     MmAccessFault
 */

__int64 __fastcall ExpSvmServicePageFault(char a1, signed __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  _KPROCESS *Process; // rbp
  _KPROCESS *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  char v18; // bl
  ULONG_PTR v19; // rcx
  unsigned int v20; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v22[3]; // [rsp+38h] [rbp-50h] BYREF

  v3 = a3;
  memset(v22, 0, sizeof(v22));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (a1 & 8) != 0 )
  {
    return 3221225477LL;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  KeAcquireInStackQueuedSpinLock(&qword_140C2D438, &LockHandle);
  v8 = (_KPROCESS *)*((_QWORD *)qword_140C2D430 + 2 * v3);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v9, v10, v11);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  v18 = 0;
  if ( Process != v8 )
  {
    KiStackAttachProcess(v8, 0, (__int64)v22);
    v18 = 1;
  }
  v19 = a1 & 2 | 0x10LL;
  if ( (a1 & 4) == 0 )
  {
    v19 = a1 & 2;
  }
  v20 = MmAccessFault(v19, a2, 1, 0LL);
  if ( v18 )
  {
    KiUnstackDetachProcess((__int64 *)v22, 0);
  }
  return v20;
}
