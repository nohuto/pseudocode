/*
 * XREFs of MmGetCacheAttributeEx
 * Callers:
 *     HalCreateCommonBufferFromMdl
 *     MmGetCacheAttribute
 * Callees:
 *     KeBugCheckEx
 *     MiIsPageInHugePfn
 *     MiLookupIoPageNode
 */

NTSTATUS MmGetCacheAttributeEx(PHYSICAL_ADDRESS PhysicalAddress, ULONG Flags, MEMORY_CACHING_TYPE *CacheType)
{
  ULONG_PTR v5; // rbx
  int v6; // eax
  int v7; // eax

  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v5 = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
  if ( (unsigned __int64)PhysicalAddress.QuadPart >> 12 <= qword_140C65C60
    && ((*(_QWORD *)(48 * v5 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
  {
    if ( !*(_WORD *)(48 * v5 - 0x21FFFFFFFFE0LL) && (struct _KTHREAD *)qword_140C67F48 != KeGetCurrentThread() )
    {
      KeBugCheckEx(0x1Au, 0x1232uLL, v5, *(_BYTE *)(48 * v5 - 0x21FFFFFFFFDELL) & 7, 0LL);
    }
    v6 = *(unsigned __int8 *)(48 * v5 - 0x21FFFFFFFFDELL) >> 6;
  }
  else
  {
    if ( (Flags & 1) == 0 )
    {
      return STATUS_INVALID_ADDRESS;
    }
    v6 = MiLookupIoPageNode(v5, 0);
    if ( v6 == 3 )
    {
      LOBYTE(v7) = MiIsPageInHugePfn(v5);
      if ( v7 )
      {
LABEL_14:
        *CacheType = MmCached;
        return 0;
      }
      v6 = 3;
    }
  }
  switch ( v6 )
  {
    case 1:
      goto LABEL_14;
    case 0:
      *CacheType = MmNonCached;
      return 0;
    case 2:
      *CacheType = MmWriteCombined;
      return 0;
  }
  return STATUS_INVALID_PARAMETER_1;
}
