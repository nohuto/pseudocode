/*
 * XREFs of NtfsAttachCorruption_IndexEntry @ 0x1C0206DC0
 * Callers:
 *     NtfsCheckIndexEntryFileReference @ 0x1C0009D40 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00EB4E0 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x1C00F15C0 (NtfsReadFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameInParent @ 0x1C01233C0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01FB664 (NtfsUpdateFileNameFlags.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0207E48 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C02088F4 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C020B70C (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C020B7A4 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C020D70C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C020E180 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexEntry(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        void *a7)
{
  unsigned __int16 v8; // di
  __int64 v9; // r15
  char v10; // r13
  __int64 v11; // r14
  __int64 v12; // rdx
  int v13; // ebx
  int v14; // r9d
  char v16; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+58h] [rbp-40h]

  v8 = 2;
  v9 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  v11 = a1 + 352;
  v12 = *(_QWORD *)(a5 + 176);
  v17 = v12;
  if ( ((*(_DWORD *)(v12 + 4) & 0x20100) != 0 || *(_DWORD *)(v12 + 8) < 0x10u) && a5 != *(_QWORD *)(v9 + 32) )
    v8 = 2050;
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v8 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 360) & 1) != 0 )
  {
    v13 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421D9Au);
    v10 = 0;
  }
  else
  {
    v16 = 1;
    v13 = NtfsInitializeCorruptionReference(v11, 0LL, 0LL, 0LL, v16);
    if ( v13 >= 0 )
    {
      v10 = 1;
      v13 = NtfsInitializeCorruptionRecordHeader(v11, v8);
      if ( v13 >= 0 )
      {
        v13 = NtfsBuildCorruptionDesc_IndexEntry(
                v11,
                a5,
                *(_QWORD *)(v17 + 8),
                *(_DWORD *)(a5 + 248),
                *(_WORD *)(a5 + 256) >> 1,
                *(void **)(a5 + 264),
                a6,
                a7);
        if ( v13 >= 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v11, a3, 1, v14);
          NtfsTestCorruptionLru(v9, v11);
        }
      }
    }
  }
  if ( v13 < 0 )
  {
    if ( v10 )
      NtfsUninitializeCorruptionReference(v11);
    if ( (v8 & 0x100) != 0 || (v8 & 0x800) != 0 && (*(_DWORD *)(v9 + 6968) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v13;
}
