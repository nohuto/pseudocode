/*
 * XREFs of EtwpEnqueueOverflowBuffer
 * Callers:
 *     EtwpDequeueFreeBuffer
 *     EtwpSwitchBuffer
 * Callees:
 *     EtwpLockBufferList
 *     EtwpUnlockBufferList
 */

void __fastcall EtwpEnqueueOverflowBuffer(__int64 a1, __int64 a2)
{
  unsigned __int8 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 44), 0, 1);
  EtwpLockBufferList(a1, &v4);
  *(_QWORD *)(a2 + 32) = 0LL;
  **(_QWORD **)(a1 + 64) = a2 + 32;
  *(_QWORD *)(a1 + 64) = a2 + 32;
  EtwpUnlockBufferList(a1, &v4);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 228));
}
