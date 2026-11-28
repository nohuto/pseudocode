/*
 * XREFs of NtfsFreeMdl @ 0x1C00285F8
 * Callers:
 *     NtfsCachedRead @ 0x1C00133D8 (NtfsCachedRead.c)
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsUnlockSystemFilePages @ 0x1C001EBA4 (NtfsUnlockSystemFilePages.c)
 *     NtfsLockFileRange @ 0x1C0027F24 (NtfsLockFileRange.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C006813C (NtfsPerformVerifyDiskRead.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeMdl(PMDL MemoryDescriptorList)
{
  CSHORT MdlFlags; // ax
  CSHORT v3; // cx
  struct _MDL *Next; // rbx

  do
  {
    MdlFlags = MemoryDescriptorList->MdlFlags;
    LOBYTE(v3) = MdlFlags;
    if ( (MdlFlags & 1) != 0 && (MdlFlags & 4) == 0 )
    {
      MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
      v3 = MemoryDescriptorList->MdlFlags;
    }
    if ( (v3 & 2) != 0 )
      MmUnlockPages(MemoryDescriptorList);
    Next = MemoryDescriptorList->Next;
    IoFreeMdl(MemoryDescriptorList);
    MemoryDescriptorList = Next;
  }
  while ( Next );
}
