/*
 * XREFs of MiReleaseCommitForResetPages
 * Callers:
 *     MmOutSwapProcess
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeSetEvent
 *     LOCK_ADDRESS_SPACE
 *     MiGetSharedVm
 *     MiIsVadEligibleForCommitRelease
 *     MiLockVad
 *     MiLogResetPagesCommitRelease
 *     MiReturnCommit
 *     MiUnlockVad
 *     MiUnlockWorkingSetExclusive
 *     MiWalkResetCommitPages
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

LONG __fastcall MiReleaseCommitForResetPages(struct _EPROCESS *a1)
{
  _QWORD *SharedVm; // rax
  struct _KTHREAD *CurrentThread; // rdi
  _QWORD *v4; // r15
  __int64 v5; // r14
  _RTL_BALANCED_NODE *Root; // rcx
  _QWORD *Children; // rbx
  _QWORD **v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdi
  LONG *v12; // rbx
  KIRQL v13; // al
  _KEVENT *v14; // rbx
  unsigned __int64 v15; // rcx
  __int64 v16; // rcx

  KeForceAttachProcess(&a1->Pcb, 0LL, 0);
  SharedVm = MiGetSharedVm(&a1->Vm);
  CurrentThread = KeGetCurrentThread();
  v4 = SharedVm;
  v5 = SharedVm[4];
  if ( (*(_DWORD *)(v5 + 48) & 1) != 0 )
  {
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)a1);
    Root = a1->VadRoot.Root;
    Children = 0LL;
    while ( Root )
    {
      Children = Root->Children;
      Root = Root->Children[0];
    }
    while ( Children )
    {
      MiLockVad((__int64)CurrentThread, (__int64)Children);
      if ( MiIsVadEligibleForCommitRelease((__int64)Children) )
      {
        MiWalkResetCommitPages((__int64)Children);
      }
      MiUnlockVad((__int64)CurrentThread, (__int64)Children);
      v8 = (_QWORD **)Children[1];
      v9 = Children;
      if ( v8 )
      {
        v10 = *v8;
        for ( Children = (_QWORD *)Children[1]; v10; v10 = (_QWORD *)*v10 )
        {
          Children = v10;
        }
      }
      else
      {
        while ( 1 )
        {
          Children = (_QWORD *)(Children[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !Children || (_QWORD *)*Children == v9 )
          {
            break;
          }
          v9 = Children;
        }
      }
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)a1);
  }
  v11 = _InterlockedExchange64((volatile __int64 *)&a1->Vm.Shared.ResetPagesRepurposedCount, 0LL);
  if ( v11 )
  {
    MiReturnCommit(*(_QWORD *)(qword_140C67488 + 8LL * a1->Vm.Instance.PartitionId), v11);
  }
  v12 = (LONG *)MiGetSharedVm(&a1->Vm);
  v13 = ExAcquireSpinLockExclusive(v12);
  v12[1] = 0;
  v14 = *(_KEVENT **)(v5 + 40);
  *(_QWORD *)(v5 + 40) = 0LL;
  v15 = *(_QWORD *)(v5 + 32);
  if ( v15 <= v11 )
  {
    v16 = 0LL;
  }
  else
  {
    v16 = v15 - v11;
  }
  *(_QWORD *)(v5 + 32) = v16;
  v4[1] += v11;
  MiUnlockWorkingSetExclusive(&a1->Vm, v13);
  MiLogResetPagesCommitRelease();
  KeForceDetachProcess(0LL, 0);
  return KeSetEvent(v14, 0, 0);
}
