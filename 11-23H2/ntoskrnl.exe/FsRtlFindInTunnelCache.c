/*
 * XREFs of FsRtlFindInTunnelCache
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlFindInTunnelCacheEx
 */

BOOLEAN __stdcall FsRtlFindInTunnelCache(
        TUNNEL *Cache,
        ULONGLONG DirectoryKey,
        UNICODE_STRING *Name,
        UNICODE_STRING *ShortName,
        UNICODE_STRING *LongName,
        ULONG *DataLength,
        void *Data)
{
  return FsRtlFindInTunnelCacheEx(Cache, DirectoryKey, Name, ShortName, LongName, 0, DataLength, Data);
}
