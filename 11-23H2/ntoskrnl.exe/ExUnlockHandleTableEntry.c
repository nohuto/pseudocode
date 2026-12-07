/*
 * XREFs of ExUnlockHandleTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExfUnblockPushLock
 */

__int64 __fastcall ExUnlockHandleTableEntry(__int64 a1, volatile signed __int64 *a2)
{
  __int64 result; // rax
  _QWORD *v3; // rcx
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  result = _InterlockedExchangeAdd64(a2, 1uLL);
  v3 = (_QWORD *)(a1 + 48);
  _InterlockedOr(v4, 0);
  if ( *v3 )
  {
    return ExfUnblockPushLock((__int64)v3, 0LL);
  }
  return result;
}
