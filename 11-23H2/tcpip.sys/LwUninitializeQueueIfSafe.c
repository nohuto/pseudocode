/*
 * XREFs of LwUninitializeQueueIfSafe
 * Callers:
 *     LwDequeueAll
 *     LwUninitializeQueue
 *     LwWorker
 * Callees:
 *     LwUninitializeQueueEx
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
