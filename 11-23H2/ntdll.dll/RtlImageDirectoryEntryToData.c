/*
 * XREFs of RtlImageDirectoryEntryToData
 * Callers:
 *     <none>
 * Callees:
 *     RtlpImageDirectoryEntryToDataEx
 */

PVOID RtlImageDirectoryEntryToData(PVOID BaseOfImage, BOOLEAN MappedAsImage, USHORT DirectoryEntry, PULONG Size)
{
  NTSTATUS v4; // eax
  void *v5; // rcx
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = RtlpImageDirectoryEntryToDataEx((unsigned __int64)BaseOfImage, MappedAsImage, DirectoryEntry, Size, v7);
  v5 = (void *)v7[0];
  if ( v4 < 0 )
  {
    return 0LL;
  }
  return v5;
}
