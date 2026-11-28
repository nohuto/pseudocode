/*
 * XREFs of NtfsInitializeDirectory @ 0x1C018E8BC
 * Callers:
 *     TxfResetRm @ 0x1C0062F08 (TxfResetRm.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C018C69C (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018D948 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018DCBC (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E66C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0190060 (TxfInitializeRootDirScb.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01A3840 (NtfsInitializeExtendDirectory.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C010D6D4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCreateIndex @ 0x1C0130D70 (NtfsCreateIndex.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteNormalizedName @ 0x1C0265B38 (NtfsDeleteNormalizedName.c)
 */

void __fastcall NtfsInitializeDirectory(__int64 a1, _QWORD *a2, const void **a3, char a4, __int64 *a5)
{
  __int64 v9; // r15
  __int64 v10; // rcx
  __int16 *Scb; // rax
  __int64 *v12; // rbx
  __int64 v13; // r9
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // r11
  int v16; // r10d
  __int64 v17; // rdx
  __int64 QuadPart; // rbx
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // rax
  PVOID v21; // rcx
  size_t v22; // [rsp+40h] [rbp-D8h]
  size_t v23; // [rsp+40h] [rbp-D8h]
  PVOID Bcb; // [rsp+70h] [rbp-A8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int16 *v26; // [rsp+80h] [rbp-98h]
  __int64 v27[12]; // [rsp+90h] [rbp-88h] BYREF
  PVOID v28; // [rsp+128h] [rbp+10h] BYREF

  v28 = 0LL;
  FileOffset.QuadPart = 0LL;
  Bcb = 0LL;
  v9 = a2[12];
  memset(v27, 0, 0x58uLL);
  LODWORD(v22) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          (__int64)a2,
          (_DWORD *)a2 + 2,
          144,
          &NtfsFileNameIndex,
          0LL,
          0,
          0LL,
          v22,
          (__int64)v27) )
  {
    if ( a4 )
    {
      *a5 = 0LL;
      goto LABEL_17;
    }
    NtfsCreateIndex(a1, (__int64)a2, 0x30u, 1u, *(_DWORD *)(v9 + 352), *(_BYTE *)(v9 + 348), 0LL, 0, 1, 1);
    NtfsPinMftRecord(a1, v9, a2 + 1, 0, &Bcb, &v28, (LARGE_INTEGER)&FileOffset);
    QuadPart = FileOffset.QuadPart;
    v19 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            Bcb,
            0,
            0LL,
            0,
            2,
            (__int64 *)v28,
            *((_DWORD *)v28 + 6),
            FileOffset.QuadPart,
            0,
            0,
            *(_DWORD *)(v9 + 360));
    *((LARGE_INTEGER *)v28 + 1) = v19;
    *((_WORD *)v28 + 11) |= 2u;
    v20 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            Bcb,
            2,
            (__int64 *)v28,
            *((_DWORD *)v28 + 6),
            0,
            0LL,
            0,
            QuadPart,
            0,
            0,
            *(_DWORD *)(v9 + 360));
    v21 = v28;
    *((LARGE_INTEGER *)v28 + 1) = v20;
    NtfsCleanupAttributeContext((__int64)v21, v27);
    memset(v27, 0, 0x58uLL);
    LODWORD(v23) = 0;
    NtfsLookupInFileRecord(a1, (__int64)a2, (_DWORD *)a2 + 2, 144, &NtfsFileNameIndex, 0LL, 0, 0LL, v23, (__int64)v27);
  }
  NtfsUpdateFcbInfoFromDisk(a1, 1, 0, (__int64)a2, 0LL, 0LL);
  if ( !a2[26] )
    NtfsLoadSecurityDescriptor(a1, (__int64)a2);
  Scb = NtfsCreateScb(a1, (__int64)a2, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
  v12 = a5;
  *a5 = (__int64)Scb;
  NtfsUpdateIndexScbFromAttribute(a1, (__int64)Scb, v27[0], 48);
  NtfsCreateInternalAttributeStream(a1, *v12, 0, 0, 0LL, 0LL);
  if ( a3 )
  {
    v17 = *v12;
    if ( !*(_WORD *)(*v12 + 640) )
    {
      if ( *(_QWORD *)(v17 + 648) )
        NtfsDeleteNormalizedName(a1, v17);
      *(_QWORD *)(*v12 + 648) = ExAllocatePoolWithTag(
                                  (POOL_TYPE)(PoolType | 0x10),
                                  *(unsigned __int16 *)a3,
                                  0x6F4D744Eu);
      *(_WORD *)(*v12 + 640) = *(_WORD *)a3;
      *(_WORD *)(*v12 + 642) = *(_WORD *)(*v12 + 640);
      memmove(*(void **)(*v12 + 648), a3[1], *(unsigned __int16 *)a3);
    }
  }
  if ( *(_WORD *)(*v12 + 640) )
  {
    *(_DWORD *)(*v12 + 656) = 0;
    v13 = *v12;
    v14 = *(unsigned __int16 **)(*v12 + 648);
    v26 = v14;
    v15 = v14 + 1;
    v16 = *(_DWORD *)(v13 + 656);
    while ( v14 < v15 )
    {
      v10 = *v14;
      v16 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 784) + 2 * v10) + 37 * v16;
      v26 = ++v14;
    }
    *(_DWORD *)(v13 + 656) = v16;
  }
LABEL_17:
  NtfsCleanupAttributeContext(v10, v27);
  if ( Bcb )
    CcUnpinData(Bcb);
}
