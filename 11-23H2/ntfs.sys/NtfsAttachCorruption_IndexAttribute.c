/*
 * XREFs of NtfsAttachCorruption_IndexAttribute
 * Callers:
 *     BinarySearchIndex
 *     DeleteFromIndex
 *     DeleteIndexBuffer
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     FindNextIndexEntry2
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsChangeAttributeCompression
 *     NtfsCheckFileRecord
 *     NtfsCleanDirectory
 *     NtfsCleanIndexEntry
 *     NtfsCleanIndexRoot
 *     NtfsDefragFileInternal
 *     NtfsModifyAttributeFlags
 *     NtfsOpenAttributeInExistingFile
 *     NtfsQueryCompressedFileSize
 *     NtfsSetEncryption
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateRecordAllocationContext
 *     NtOfsFindLastRecord
 *     PruneIndex
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDesc_IndexAttribute
 *     NtfsInitializeCorruptionRecordHeader
 *     NtfsInitializeCorruptionReference
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsAttachCorruption_IndexAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        void *a9)
{
  __int16 v10; // di
  __int64 v11; // r13
  char v12; // r12
  __int64 *v13; // r14
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r9
  int v18; // [rsp+20h] [rbp-78h]
  unsigned int Src; // [rsp+28h] [rbp-70h]

  v10 = 2;
  v11 = *(_QWORD *)(a1 + 96);
  v12 = 0;
  v13 = (__int64 *)(a1 + 360);
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *(_DWORD *)a5 < 0x10u )
  {
    v10 = 2050;
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x10000000) == 0 )
  {
    v10 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
    {
      v10 |= 0x100u;
    }
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v14 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421AE4u);
    }
    v12 = 0;
  }
  else
  {
    v14 = NtfsInitializeCorruptionReference((__int64)v13, 0LL, 0, 0, 1);
    if ( v14 >= 0 )
    {
      v12 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader(v13, v10);
      if ( v14 >= 0 )
      {
        v14 = NtfsBuildCorruptionDesc_IndexAttribute(v13, v15, *a5, a7, a8, a9);
        if ( v14 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v13, a3, a4 + 1, v16, v18, Src);
          NtfsTestCorruptionLru(v11, (_DWORD **)v13);
        }
      }
    }
  }
  if ( v14 < 0 )
  {
    if ( v12 )
    {
      NtfsUninitializeCorruptionReference((__int64)v13);
    }
    if ( (v10 & 0x100) != 0 || (v10 & 0x800) != 0 && (*(_DWORD *)(v11 + 6984) & 0x400) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    }
    else
    {
      *(_DWORD *)(a1 + 16) |= 0x2000u;
    }
  }
  return (unsigned int)v14;
}
