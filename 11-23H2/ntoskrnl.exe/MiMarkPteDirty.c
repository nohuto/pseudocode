/*
 * XREFs of MiMarkPteDirty
 * Callers:
 *     MmCheckCachedPageStates
 * Callees:
 *     MiGetAnyMultiplexedVm
 *     MiLockWorkingSetOptimal
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiMarkPteDirty(__int64 *a1)
{
  __int64 result; // rax
  char *AnyMultiplexedVm; // rdi
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  __int64 v7; // rdx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  result = *a1;
  v8 = 0;
  if ( (result & 0x42) == 0 && (result & 0x800) != 0 )
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(0);
    v4 = MiLockWorkingSetOptimal((__int64)AnyMultiplexedVm, (unsigned __int64)a1, &v8);
    v5 = *a1;
    v6 = v4;
    if ( (*a1 & 1) != 0 && (v5 & 0x42) == 0 && (v5 & 0x800) != 0 )
    {
      MiWriteValidPteNewProtection((unsigned __int64)a1, v5 | 0x62);
    }
    MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v6);
    LOBYTE(v7) = v8;
    return MiUnlockWorkingSetShared(AnyMultiplexedVm, v7);
  }
  return result;
}
