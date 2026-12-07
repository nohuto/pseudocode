/*
 * XREFs of SmKmUnlockMdl
 * Callers:
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     SmKmStoreHelperCommandCleanup
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     MiUnlockStoreLockedPages
 *     MmUnmapLockedPages
 *     SmFpFree
 */

void __fastcall SmKmUnlockMdl(PMDL MemoryDescriptorList, __int64 a2, __int64 a3)
{
  if ( (MemoryDescriptorList->MdlFlags & 1) != 0 )
  {
    if ( a2 )
    {
      SmFpFree(a2, 5, a3, MemoryDescriptorList);
    }
    else
    {
      MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
    }
  }
  if ( MemoryDescriptorList->Next )
  {
    SmFpFree(a2, 4, a3, MemoryDescriptorList->Next);
    MemoryDescriptorList->Next = 0LL;
  }
  MiUnlockStoreLockedPages((__int64)MemoryDescriptorList);
}
