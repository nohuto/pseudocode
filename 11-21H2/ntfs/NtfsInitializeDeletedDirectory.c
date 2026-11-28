/*
 * XREFs of NtfsInitializeDeletedDirectory @ 0x1C018E66C
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsAllocateAttribute @ 0x1C0145BA4 (NtfsAllocateAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 */

void __fastcall NtfsInitializeDeletedDirectory(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 *v7; // rbx
  __int64 v8; // r10
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  size_t Size; // [rsp+28h] [rbp-C0h]
  void *v13; // [rsp+40h] [rbp-A8h]
  PVOID v14[19]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v15; // [rsp+108h] [rbp+20h] BYREF

  v15 = 0LL;
  memset(v14, 0, 0x58uLL);
  v4 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         (const void **)&NtfsDeletedName,
         1u,
         0,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         0);
  v6 = v4;
  v15 = v4;
  if ( v4 )
  {
    v7 = (__int64 *)(a2 + 200);
    NtfsInitializeDirectory((int)a1, v4, a2 + 200);
    LODWORD(v13) = 0;
    if ( NtfsLookupInFileRecord(
           (__int64)a1,
           v6,
           (_DWORD *)(v6 + 8),
           160,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           (size_t)v13,
           (__int64)v14) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v7, (__int64)v14[0]);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      {
        v10 = *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000);
        v11 = *(_QWORD *)(*v7 + 24);
        if ( v11 < v10 )
          NtfsAddAllocation(
            (__int64)a1,
            0LL,
            *v7,
            v11 >> *(_BYTE *)(a2 + 488),
            (v10 - v11) >> *(_BYTE *)(a2 + 488),
            0,
            0LL);
      }
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 272), *v7, (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v8 = *v7;
      v9 = (((*(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000))
           / (__int64)*(unsigned int *)(*v7 + 720)
           + 7)
          / 8
          + 7) & 0xFFFFFFF8;
      NtfsAllocateAttribute(
        (__int64)a1,
        v8,
        0xA0u,
        &NtfsFileNameIndex,
        0,
        1,
        1u,
        *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000),
        0LL);
      LODWORD(Size) = v9;
      NtfsCreateAttributeWithValue((__int64)a1, v6, 0xB0u, &NtfsFileNameIndex, 0LL, Size, 0, 0LL, 1, v14);
    }
  }
  NtfsCleanupAttributeContext(v5, v14);
  if ( !*(_QWORD *)(a2 + 200) && v6 && *(_QWORD *)(v6 + 64) == v6 + 64 )
    NtfsDeleteFcb((__int64)a1, &v15, 0LL);
}
