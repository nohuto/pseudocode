/*
 * XREFs of MiFaultInPagedPool
 * Callers:
 *     MiProtectPrivateMemory
 *     MiQueryAddressState
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiCopyOnWrite
 *     MiGetAnyMultiplexedVm
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

char __fastcall MiFaultInPagedPool(ULONG_PTR BugCheckParameter2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v3; // rsi
  char *AnyMultiplexedVm; // rbx
  char v5; // r14
  __int16 v6; // ax
  __int64 v7; // rdx

  v2 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v3 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(2);
  v5 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
  MiLockPageTableInternal((__int64)AnyMultiplexedVm, v3, 0);
  v6 = MI_READ_PTE_LOCK_FREE(v2);
  if ( (v6 & 1) != 0 && (v6 & 0x200) != 0 )
  {
    MiCopyOnWrite(BugCheckParameter2, v2, 0xFFFFFFFFFFFFFFFFuLL, 4);
  }
  MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v3);
  LOBYTE(v7) = v5;
  MiUnlockWorkingSetShared(AnyMultiplexedVm, v7);
  return *(_BYTE *)BugCheckParameter2;
}
