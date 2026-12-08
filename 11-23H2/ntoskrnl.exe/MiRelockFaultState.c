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
  _KPROCESS *v2; // rbx
  unsigned __int64 v3; // rdi
  unsigned __int8 v6; // r14
  unsigned __int64 valid; // rax
  LONG *SharedVm; // rbx
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_KPROCESS **)a1;
  v3 = 0LL;
  if ( !a2 )
  {
    goto LABEL_5;
  }
  v6 = MiLockWorkingSetShared(*(_KPROCESS **)a1);
  valid = MiLockLowestValidPageTable((__int64)v2, a2 << 25 >> 16, &v10);
  v3 = valid;
  if ( valid != a2 )
  {
    MiUnlockPageTableInternal((__int64)v2, valid);
    MiUnlockWorkingSetShared((__int64)v2, v6);
    v3 = 0LL;
    goto LABEL_5;
  }
  if ( !valid )
  {
LABEL_5:
    *(_BYTE *)(a1 + 13) |= 1u;
    SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)v2);
    LOBYTE(valid) = ExAcquireSpinLockExclusive(SharedVm);
    SharedVm[1] = 0;
  }
  *(_QWORD *)(a1 + 16) = v3;
  return valid;
}
