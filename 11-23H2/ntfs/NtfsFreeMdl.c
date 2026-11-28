/*
 * XREFs of NtfsFreeMdl @ 0x1C0028C28
 * Callers:
 *     NtfsCachedRead @ 0x1C0006EE4 (NtfsCachedRead.c)
 *     NtfsUnlockSystemFilePages @ 0x1C000F248 (NtfsUnlockSystemFilePages.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsLockFileRange @ 0x1C0028774 (NtfsLockFileRange.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C006B3D0 (NtfsPerformVerifyDiskRead.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeMdl(PMDL MemoryDescriptorList)
{
  CSHORT MdlFlags; // ax
  struct _MDL *Next; // rbx

  do
  {
    MdlFlags = MemoryDescriptorList->MdlFlags;
    if ( (MdlFlags & 1) != 0 && (MdlFlags & 4) == 0 )
      MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
    if ( (MemoryDescriptorList->MdlFlags & 2) != 0 )
      MmUnlockPages(MemoryDescriptorList);
    Next = MemoryDescriptorList->Next;
    IoFreeMdl(MemoryDescriptorList);
    MemoryDescriptorList = Next;
  }
  while ( Next );
}
