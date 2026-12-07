/*
 * XREFs of MiFlushCacheMdl
 * Callers:
 *     MiFlushCachedIoPfnRange
 *     MiFlushStaleCacheMap
 *     MiReferenceIoPages
 * Callees:
 *     __security_check_cookie
 *     KeInvalidateAllCaches
 *     memset
 */

__int64 MiFlushCacheMdl()
{
  _BYTE v1[184]; // [rsp+20h] [rbp-D8h] BYREF

  memset(v1, 0, sizeof(v1));
  ++dword_140C65BC4;
  KeInvalidateAllCaches();
  return 1LL;
}
