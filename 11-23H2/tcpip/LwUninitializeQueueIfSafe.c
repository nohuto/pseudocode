/*
 * XREFs of LwUninitializeQueueIfSafe @ 0x1C0161A88
 * Callers:
 *     LwDequeueAll @ 0x1C01617FC (LwDequeueAll.c)
 *     LwUninitializeQueue @ 0x1C01619B0 (LwUninitializeQueue.c)
 *     LwWorker @ 0x1C0161AE8 (LwWorker.c)
 * Callees:
 *     LwUninitializeQueueEx @ 0x1C0161A40 (LwUninitializeQueueEx.c)
 */

__int64 __fastcall LwUninitializeQueueIfSafe(_BYTE *a1, _BYTE *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = 0;
  if ( !a1[33] && !a1[32] )
  {
    *a2 = a1[128];
    return LwUninitializeQueueEx((__int64)a1);
  }
  return result;
}
