/*
 * XREFs of ExAcquireCacheAwarePushLockExclusiveEx
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquireCacheAwarePushLockExclusiveEx
 *     KeAbPreAcquire
 */

unsigned __int64 *__fastcall ExAcquireCacheAwarePushLockExclusiveEx(unsigned __int64 **a1, char a2)
{
  __int64 v3; // rbx
  unsigned __int64 *result; // rax

  if ( (a2 & 2) != 0 )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = KeAbPreAcquire((__int64)a1, 0LL);
  }
  result = ExfAcquireCacheAwarePushLockExclusiveEx(a1, (__int64 *)v3, (__int64)a1);
  if ( v3 )
  {
    *(_BYTE *)(v3 + 18) = 1;
  }
  return result;
}
