/*
 * XREFs of MiGetWsAndMakePageTablesNx
 * Callers:
 *     MmInitializeHandBuiltProcess2
 * Callees:
 *     KeFlushTb
 *     MI_READ_PTE_LOCK_FREE
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiPerformSafePdeWrite
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

char MiGetWsAndMakePageTablesNx()
{
  _KPROCESS *v0; // rsi
  unsigned __int8 v1; // bl
  signed __int64 v2; // rax
  __int64 v3; // rcx

  v0 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1664);
  v1 = MiLockWorkingSetShared(v0);
  MiLockPageTableInternal((__int64)v0, 0xFFFFF6FB7DBEDF68uLL, 0);
  v2 = MI_READ_PTE_LOCK_FREE(0xFFFFF6FB7DBEDF68uLL);
  MiPerformSafePdeWrite(v3, 0xFFFFF6FB7DBEDF68uLL, v2, 2);
  MiUnlockPageTableInternal((__int64)v0, 0xFFFFF6FB7DBEDF68uLL);
  MiUnlockWorkingSetShared((__int64)v0, v1);
  return KeFlushTb(1, 0);
}
