/*
 * XREFs of MiInitializeBootProcess
 * Callers:
 *     MiInitSystem
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiSetPageTablePfnBuddy
 *     MmInitializeProcessAddressSpace
 */

__int64 MiInitializeBootProcess()
{
  _KPROCESS *Process; // rdi
  _QWORD *v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 **v4; // rcx
  unsigned __int64 *p_UserDirectoryTableBase; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !qword_140D1D208 )
  {
    qword_140D1D208 = 0x100000LL;
  }
  if ( !qword_140D1D200 )
  {
    qword_140D1D200 = 0x2000LL;
  }
  if ( !qword_140D1D1F8 )
  {
    qword_140D1D1F8 = 0x10000LL;
  }
  if ( !qword_140D1D1F0 )
  {
    qword_140D1D1F0 = 4096LL;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  *(_QWORD *)&Process[1].ThreadSeed[26] = 50LL;
  *(_QWORD *)&Process[1].ThreadSeed[30] = 450LL;
  v1 = (_QWORD *)(48 * ((MEMORY[0xFFFFF6FB7DBEDF68] >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  *v1 = 0LL;
  MiSetPageTablePfnBuddy((__int64)v1, (__int64)Process, 0);
  _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x40000u);
  _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x800u);
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v4 = (unsigned __int64 **)qword_140C65AE0;
  p_UserDirectoryTableBase = &Process[1].UserDirectoryTableBase;
  if ( *(__int64 **)qword_140C65AE0 != &qword_140C65AD8 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&Process[1].AddressPolicy = qword_140C65AE0;
  *p_UserDirectoryTableBase = (unsigned __int64)&qword_140C65AD8;
  *v4 = p_UserDirectoryTableBase;
  qword_140C65AE0 = &Process[1].UserDirectoryTableBase;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)&qword_140C65AD8, v2, v3);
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
      v11 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  v14 = 0;
  return MmInitializeProcessAddressSpace((__int64)Process, 0LL, 0LL, &v14, 0);
}
