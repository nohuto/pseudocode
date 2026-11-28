/*
 * XREFs of NtfsAttachCorruption_IndexAttribute @ 0x1C0210080
 * Callers:
 *     FindNextIndexEntry2 @ 0x1C00C9154 (FindNextIndexEntry2.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00FC630 (BinarySearchIndex.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckFileRecord @ 0x1C00FF6C0 (NtfsCheckFileRecord.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     DeleteIndexBuffer @ 0x1C0119300 (DeleteIndexBuffer.c)
 *     InsertWithBufferSplit @ 0x1C011BB30 (InsertWithBufferSplit.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C011C900 (NtfsUpdateRecordAllocationContext.c)
 *     InsertSimpleRoot @ 0x1C01224B0 (InsertSimpleRoot.c)
 *     DeleteFromIndex @ 0x1C0123C54 (DeleteFromIndex.c)
 *     PruneIndex @ 0x1C0125E48 (PruneIndex.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C013F640 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142CD8 (NtfsChangeAttributeCompression.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0168AE4 (NtfsQueryCompressedFileSize.c)
 *     NtOfsFindLastRecord @ 0x1C01A4E78 (NtOfsFindLastRecord.c)
 *     NtfsModifyAttributeFlags @ 0x1C0202AA4 (NtfsModifyAttributeFlags.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0211158 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C024B5BC (NtfsCleanDirectory.c)
 *     NtfsCleanIndexEntry @ 0x1C024BEA0 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C024C2BC (NtfsCleanIndexRoot.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C02115F8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C0211EF8 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0214FA0 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0215038 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0216FCC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0217A5C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexAttribute(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src)
{
  unsigned __int16 v10; // di
  __int64 v11; // r13
  char v12; // r12
  __int64 v13; // r14
  int v14; // ebx
  int v15; // edx
  int v16; // r9d
  char v18; // [rsp+20h] [rbp-78h]

  v10 = 2;
  v11 = *(_QWORD *)(a1 + 96);
  v12 = 0;
  v13 = a1 + 360;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *a5 < 0x10u )
    v10 = 2050;
  if ( (*(_DWORD *)(v11 + 4) & 0x10000000) == 0 )
  {
    v10 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v10 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v14 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421AE4u);
    v12 = 0;
  }
  else
  {
    v18 = 1;
    v14 = NtfsInitializeCorruptionReference(v13, 0LL, 0LL, 0LL, v18);
    if ( v14 >= 0 )
    {
      v12 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader(v13, v10);
      if ( v14 >= 0 )
      {
        v14 = NtfsBuildCorruptionDesc_IndexAttribute(v13, v15, *(_QWORD *)a5, a7, a8, Src);
        if ( v14 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v13, a3, a4 + 1, v16);
          NtfsTestCorruptionLru(v11, v13);
        }
      }
    }
  }
  if ( v14 < 0 )
  {
    if ( v12 )
      NtfsUninitializeCorruptionReference(v13);
    if ( (v10 & 0x100) != 0 || (v10 & 0x800) != 0 && (*(_DWORD *)(v11 + 6984) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v14;
}
