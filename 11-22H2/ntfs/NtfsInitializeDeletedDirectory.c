/*
 * XREFs of NtfsInitializeDeletedDirectory @ 0x1C01A3E30
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateAttribute @ 0x1C012142C (NtfsAllocateAttribute.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CD4 (NtfsInitializeDirectory.c)
 */

void __fastcall NtfsInitializeDeletedDirectory(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 *v7; // rbx
  __int64 v8; // r10
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int *v12[19]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD *v13; // [rsp+118h] [rbp+20h] BYREF

  v13 = 0LL;
  memset(v12, 0, 0x58uLL);
  v4 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         &NtfsDeletedName.Length,
         1u,
         0,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         0);
  v6 = (__int64)v4;
  v13 = v4;
  if ( v4 )
  {
    v7 = (__int64 *)(a2 + 200);
    NtfsInitializeDirectory(a1, v4, (const void **)&stru_1C0074180, 0, (__int64 *)(a2 + 200));
    if ( NtfsLookupInFileRecord(
           a1,
           v6,
           (_DWORD *)(v6 + 8),
           0xA0u,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v12) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, (__int64)v12[0]);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      {
        v10 = *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000);
        v11 = *(_QWORD *)(*v7 + 24);
        if ( v11 < v10 )
          NtfsAddAllocation(a1, 0LL, *v7, v11 >> *(_BYTE *)(a2 + 488), (v10 - v11) >> *(_BYTE *)(a2 + 488), 0, 0LL);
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
        a1,
        v8,
        160,
        (__int64)&NtfsFileNameIndex,
        0,
        1,
        1u,
        *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000),
        0LL);
      NtfsCreateAttributeWithValue(a1, v6, 0xB0u, &NtfsFileNameIndex, 0LL, v9, 0, 0LL, 1, v12);
    }
  }
  NtfsCleanupAttributeContext(v5, v12);
  if ( !*(_QWORD *)(a2 + 200) && v6 && *(_QWORD *)(v6 + 64) == v6 + 64 )
    NtfsDeleteFcb(a1, (__int64 *)&v13, 0LL);
}
