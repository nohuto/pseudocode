/*
 * XREFs of MiReleaseOutSwappedProcessCommit
 * Callers:
 *     MmOutSwapProcess
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     LOCK_ADDRESS_SPACE
 *     MiAllocatePool
 *     MiCheckCommitReleaseFromVad
 *     MiGetSharedVm
 *     MiIsVadEligibleForCommitRelease
 *     MiLockVad
 *     MiLogOutswappedProcessCommitRelease
 *     MiReturnCommit
 *     MiUnlockVad
 *     MiUnlockWorkingSetExclusive
 *     SmQueryStoreCommitUsage
 *     SmStoreExistsForProcess
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

void __fastcall MiReleaseOutSwappedProcessCommit(struct _EPROCESS *a1)
{
  _QWORD *SharedVm; // r13
  struct _KTHREAD *CurrentThread; // r15
  _QWORD *Pool; // rbp
  LONG *v5; // rbx
  KIRQL v6; // al
  unsigned __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rbx
  BOOL v10; // r12d
  unsigned __int64 v11; // r13
  _RTL_BALANCED_NODE *Root; // rax
  _QWORD *Children; // rdi
  __int64 v14; // rbx
  _QWORD **v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 v20; // rdx
  LONG *v21; // rbx
  KIRQL v22; // al
  _MMSUPPORT_FLAGS Flags; // ecx
  unsigned __int8 v24; // cl
  _QWORD *v25; // [rsp+70h] [rbp+8h]
  unsigned __int64 v26; // [rsp+78h] [rbp+10h] BYREF
  __int64 v27; // [rsp+80h] [rbp+18h]

  v26 = 0LL;
  KeForceAttachProcess(&a1->Pcb, 0LL, 0);
  SharedVm = MiGetSharedVm((__int64)&a1->Vm);
  CurrentThread = KeGetCurrentThread();
  v25 = SharedVm;
  v27 = *(_QWORD *)(qword_140C67488 + 8LL * a1->Vm.Instance.PartitionId);
  Pool = MiAllocatePool(64LL, 0x38uLL, 0x7243694Du);
  if ( !Pool )
  {
    goto LABEL_32;
  }
  v5 = (LONG *)MiGetSharedVm((__int64)&a1->Vm);
  v6 = ExAcquireSpinLockExclusive(v5);
  v5[1] = 0;
  a1->Vm.Instance.Flags.u2 |= 0x60u;
  MiUnlockWorkingSetExclusive((__int64)&a1->Vm, v6);
  v7 = 1LL;
  if ( dword_140D1D220 != 1 )
  {
    v9 = v27;
    v10 = 0;
    v11 = 0LL;
    if ( *(_DWORD *)(v27 + 1192) )
    {
      v10 = SmStoreExistsForProcess((__int64)a1);
    }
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
        v14 = MiCheckCommitReleaseFromVad(v9, (__int64)a1, (__int64)&a1->Vm, (__int64)Children, v10, Pool + 4);
        MiUnlockVad((__int64)CurrentThread, (__int64)Children);
        v11 += v14;
        v9 = v27;
      }
      else
      {
        MiUnlockVad((__int64)CurrentThread, (__int64)Children);
      }
      v15 = (_QWORD **)Children[1];
      v16 = Children;
      if ( v15 )
      {
        v17 = *v15;
        for ( Children = (_QWORD *)Children[1]; v17; v17 = (_QWORD *)*v17 )
        {
          Children = v17;
        }
      }
      else
      {
        while ( 1 )
        {
          Children = (_QWORD *)(Children[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !Children || (_QWORD *)*Children == v16 )
          {
            break;
          }
          v16 = Children;
        }
      }
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)a1);
    v7 = v11;
    _InterlockedExchange64((volatile __int64 *)&a1->Vm.Shared.ResetPagesRepurposedCount, 0LL);
    v8 = Pool[4];
    if ( v10 )
    {
      SmQueryStoreCommitUsage(a1, &v26);
      v20 = ((v26 & 0xFFF) != 0) + (v26 >> 12);
      v26 = v20;
      if ( v11 <= v20 )
      {
        v7 = 0LL;
LABEL_26:
        SharedVm = v25;
        goto LABEL_27;
      }
      v7 = v11 - v20;
    }
    if ( v7 )
    {
      MiReturnCommit(v9, v7, v18, v19);
    }
    goto LABEL_26;
  }
  v8 = 0LL;
LABEL_27:
  v21 = (LONG *)MiGetSharedVm((__int64)&a1->Vm);
  v22 = ExAcquireSpinLockExclusive(v21);
  v21[1] = 0;
  Flags = a1->Vm.Instance.Flags;
  if ( v7 )
  {
    SharedVm[4] = Pool;
    v24 = Flags.u2 & 0x9F | 0x40;
    SharedVm[1] = v7;
    Pool = 0LL;
  }
  else
  {
    v24 = Flags.u2 & 0x9F;
  }
  a1->Vm.Instance.Flags.u2 = v24;
  MiUnlockWorkingSetExclusive((__int64)&a1->Vm, v22);
  MiLogOutswappedProcessCommitRelease((__int64)a1, v7, v8);
LABEL_32:
  KeForceDetachProcess(0LL, 0);
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 0);
  }
}
