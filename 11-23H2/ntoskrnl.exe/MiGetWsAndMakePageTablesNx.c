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
  unsigned __int64 *v0; // rsi
  unsigned __int8 v1; // bl
  signed __int64 v2; // rax
  __int64 v3; // rcx

  v0 = &KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
  v1 = MiLockWorkingSetShared((__int64)v0);
  MiLockPageTableInternal((__int64)v0, 0xFFFFF6FB7DBEDF68uLL, 0);
  v2 = MI_READ_PTE_LOCK_FREE(0xFFFFF6FB7DBEDF68uLL);
  MiPerformSafePdeWrite(v3, 0xFFFFF6FB7DBEDF68uLL, v2, 2);
  MiUnlockPageTableInternal((__int64)v0, 0xFFFFF6FB7DBEDF68uLL);
  MiUnlockWorkingSetShared((__int64)v0, v1);
  return KeFlushTb(1, 0);
}
