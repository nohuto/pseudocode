/*
 * XREFs of NdisAllocateMemoryWithTag
 * Callers:
 *     Duplicate802_11AttachAttributesCommon
 * Callees:
 *     <none>
 */

NDIS_STATUS __stdcall NdisAllocateMemoryWithTag(PVOID *VirtualAddress, UINT Length, ULONG Tag)
{
  PVOID Pool2; // rax

  if ( !Tag )
  {
    Tag = 1835091022;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, Length, Tag);
  *VirtualAddress = Pool2;
  return Pool2 == 0LL ? 0xC0000001 : 0;
}
