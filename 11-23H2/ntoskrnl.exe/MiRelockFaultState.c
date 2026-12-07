/*
 * XREFs of MiRelockFaultState
 * Callers:
 *     MiFinishHardFault
 *     MiIdealClusterPage
 *     MiIssueHardFault
 *     MiKernelWriteToExecutableMemory
 *     MiPrivateFixup
 *     MiWaitForCollidedFaultComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiGetSharedVm
 *     MiLockLowestValidPageTable
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

char __fastcall MiRelockFaultState(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  char v6; // r14
  unsigned __int64 valid; // rax
  LONG *SharedVm; // rbx
  __int64 v9; // rdx
  unsigned __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = 0LL;
  if ( !a2 )
  {
    goto LABEL_5;
  }
  v6 = MiLockWorkingSetShared(*(_QWORD *)a1);
  valid = MiLockLowestValidPageTable(v2, a2 << 25 >> 16, &v11);
  v3 = valid;
  if ( valid != a2 )
  {
    MiUnlockPageTableInternal(v2, valid);
    LOBYTE(v9) = v6;
    MiUnlockWorkingSetShared(v2, v9);
    v3 = 0LL;
    goto LABEL_5;
  }
  if ( !valid )
  {
LABEL_5:
    *(_BYTE *)(a1 + 13) |= 1u;
    SharedVm = (LONG *)MiGetSharedVm(v2);
    LOBYTE(valid) = ExAcquireSpinLockExclusive(SharedVm);
    SharedVm[1] = 0;
  }
  *(_QWORD *)(a1 + 16) = v3;
  return valid;
}
