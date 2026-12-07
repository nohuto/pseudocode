/*
 * XREFs of CmpLockHashEntryByIndexExclusive
 * Callers:
 *     CmpSearchKeyControlBlockTreeEx
 * Callees:
 *     CmpReferenceHive
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 */

char __fastcall CmpLockHashEntryByIndexExclusive(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter4)
{
  ULONG_PTR v3; // r14
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdi
  char result; // al

  v3 = (unsigned int)BugCheckParameter4;
  v4 = *(_QWORD *)(BugCheckParameter2 + 1648) + 24LL * (unsigned int)BugCheckParameter4;
  v5 = KeAbPreAcquire(v4, 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v5, v4);
  }
  if ( v6 )
  {
    *(_BYTE *)(v6 + 18) = 1;
  }
  *(_QWORD *)(v4 + 8) = KeGetCurrentThread();
  result = CmpReferenceHive(BugCheckParameter2);
  if ( !result )
  {
    KeBugCheckEx(0x51u, 0x17uLL, BugCheckParameter2, 0xBuLL, v3);
  }
  return result;
}
