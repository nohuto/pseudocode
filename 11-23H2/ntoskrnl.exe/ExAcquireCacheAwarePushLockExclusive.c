/*
 * XREFs of ExAcquireCacheAwarePushLockExclusive
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquireCacheAwarePushLockExclusiveEx
 *     KeAbPreAcquire
 */

unsigned __int64 *__fastcall ExAcquireCacheAwarePushLockExclusive(unsigned __int64 **a1)
{
  __int64 v2; // rbx
  unsigned __int64 *result; // rax

  v2 = KeAbPreAcquire((__int64)a1, 0LL);
  result = ExfAcquireCacheAwarePushLockExclusiveEx(a1, (__int64 *)v2, (__int64)a1);
  if ( v2 )
  {
    *(_BYTE *)(v2 + 18) = 1;
  }
  return result;
}
