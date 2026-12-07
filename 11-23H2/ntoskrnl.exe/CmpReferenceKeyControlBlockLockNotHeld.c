/*
 * XREFs of CmpReferenceKeyControlBlockLockNotHeld
 * Callers:
 *     CmpCreateKeyControlBlock
 *     CmpWalkOneLevel
 * Callees:
 *     CmpLockKcbShared
 *     CmpReferenceKeyControlBlock
 *     CmpUnlockKcb
 *     KeBugCheckEx
 */

void __fastcall CmpReferenceKeyControlBlockLockNotHeld(volatile signed __int64 *BugCheckParameter2)
{
  signed __int64 v1; // rax
  signed __int64 v3; // rtt

  v1 = *BugCheckParameter2;
  while ( v1 )
  {
    if ( v1 == -1 )
    {
      KeBugCheckEx(0x51u, 0x24uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
    }
    v3 = v1;
    v1 = _InterlockedCompareExchange64(BugCheckParameter2, v1 + 1, v1);
    if ( v3 == v1 )
    {
      return;
    }
  }
  CmpLockKcbShared((__int64)BugCheckParameter2);
  CmpReferenceKeyControlBlock((ULONG_PTR)BugCheckParameter2);
  CmpUnlockKcb((ULONG_PTR)BugCheckParameter2);
}
