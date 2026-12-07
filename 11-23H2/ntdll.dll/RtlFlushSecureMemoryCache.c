/*
 * XREFs of RtlFlushSecureMemoryCache
 * Callers:
 *     RtlComputeImportTableHash
 *     RtlpSecMemFreeVirtualMemory
 * Callees:
 *     RtlpCallSecureMemoryCallbacks
 *     ZwQueryVirtualMemory
 */

BOOLEAN RtlFlushSecureMemoryCache(PVOID MemoryCache, SIZE_T MemoryLength)
{
  _BYTE MemoryInformation[12]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+3Ch] [rbp-2Ch]
  SIZE_T v6; // [rsp+40h] [rbp-28h]

  if ( RtlpSecMemListHead != &RtlpSecMemListHead )
  {
    if ( MemoryLength )
    {
      return RtlpCallSecureMemoryCallbacks((__int64)MemoryCache, MemoryLength);
    }
    if ( ZwQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           MemoryCache,
           MemoryRegionInformation,
           MemoryInformation,
           0x30uLL,
           0LL) >= 0
      && v5 != 0x10000 )
    {
      MemoryLength = v6;
      return RtlpCallSecureMemoryCallbacks((__int64)MemoryCache, MemoryLength);
    }
  }
  return 0;
}
