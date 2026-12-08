/*
 * XREFs of MiReacquireWalkLocks
 * Callers:
 *     MiProtectDriverSectionPte
 *     MiQueryEPTAccessedState
 * Callees:
 *     MiLockLowestValidPageTable
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiReacquireWalkLocks(__int64 a1, __int64 a2, int a3)
{
  _KPROCESS *v3; // rdi
  unsigned __int64 valid; // rax
  __int64 result; // rax
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_KPROCESS **)(a1 + 24);
  if ( !a3 )
  {
    MiLockWorkingSetShared(v3);
  }
  valid = MiLockLowestValidPageTable((__int64)v3, a2 << 25 >> 16, &v9);
  if ( valid == a2 )
  {
    *(_BYTE *)(a1 + 4) &= ~1u;
    result = 1LL;
    *(_QWORD *)(a1 + 48) = a2;
  }
  else
  {
    MiUnlockPageTableInternal((__int64)v3, valid);
    if ( !a3 )
    {
      MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 24), *(_BYTE *)(a1 + 7));
    }
    return 0LL;
  }
  return result;
}
