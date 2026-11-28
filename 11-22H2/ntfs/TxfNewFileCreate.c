/*
 * XREFs of TxfNewFileCreate @ 0x1C018F9F8
 * Callers:
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001D354 (NtfsDereferenceSharedSecurity.c)
 *     TxfCurrentWritableVersion @ 0x1C00301EC (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0146F54 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     TxfGenerateTxfFileId @ 0x1C018C258 (TxfGenerateTxfFileId.c)
 *     TxfAddTxfFileIdInternal @ 0x1C018C2BC (TxfAddTxfFileIdInternal.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C018CAA4 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C018CF94 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C018D03C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x1C018D294 (TxfAddLogRecAlignment.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C018E0C8 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfWriteAttributeLogRecord @ 0x1C027DB44 (TxfWriteAttributeLogRecord.c)
 */

void __fastcall TxfNewFileCreate(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        unsigned __int16 *a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v10; // rsi
  LONGLONG v11; // rbx
  unsigned __int16 *v12; // rdi
  _WORD *PoolWithTag; // r15
  __int16 v14; // ax
  __int64 v15; // rbx
  __int16 v16; // cx
  __int64 v17; // rbx
  unsigned int v18; // edi
  ULONG v19; // edx
  __int16 v20; // r8
  __int64 v21; // rcx
  ULONG v22; // r8d
  _QWORD *v23; // rdi
  unsigned __int16 *v24; // rbx
  int v25; // r8d
  int v26; // r9d
  CLFS_LSN v27; // [rsp+40h] [rbp-168h]
  _WORD v28[2]; // [rsp+74h] [rbp-134h] BYREF
  unsigned int v29; // [rsp+78h] [rbp-130h] BYREF
  unsigned __int16 *v30; // [rsp+80h] [rbp-128h] BYREF
  CLFS_LSN v31; // [rsp+88h] [rbp-120h] BYREF
  unsigned __int16 *v32; // [rsp+90h] [rbp-118h]
  LONGLONG v33; // [rsp+98h] [rbp-110h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-108h] BYREF
  volatile signed __int32 *v35; // [rsp+A8h] [rbp-100h] BYREF
  _WORD *v36; // [rsp+B0h] [rbp-F8h]
  _QWORD *v37; // [rsp+B8h] [rbp-F0h]
  _WORD *v38; // [rsp+C0h] [rbp-E8h] BYREF
  _WORD *v39; // [rsp+C8h] [rbp-E0h] BYREF
  __int128 v40; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-C8h]
  __int64 v42; // [rsp+E8h] [rbp-C0h]
  __int64 v43; // [rsp+F0h] [rbp-B8h]
  CLFS_WRITE_ENTRY v44[6]; // [rsp+100h] [rbp-A8h] BYREF

  v42 = a3;
  v37 = a2;
  v32 = a6;
  v41 = a9;
  v40 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v10 = *(_QWORD *)(a8 + 176);
  v11 = *(_QWORD *)(a1 + 392);
  v33 = v11;
  v34 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  LOWORD(v40) = 2 * *(unsigned __int8 *)(a3 + 64);
  *((_QWORD *)&v40 + 1) = a3 + 66;
  if ( a4 == 1 )
    goto LABEL_4;
  if ( a4 != 2 )
  {
    v32 = 0LL;
LABEL_4:
    v12 = (unsigned __int16 *)&v40;
    goto LABEL_5;
  }
  v12 = (unsigned __int16 *)(a5 + 16);
  v32 = (unsigned __int16 *)&v40;
  v11 = v33;
LABEL_5:
  v30 = v12;
  TxfGenerateTxfFileId(*(_QWORD *)(v10 + 312), &v34);
  v29 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 0x67667854u);
  v36 = PoolWithTag;
  v44[0].Buffer = PoolWithTag;
  v44[0].ByteLength = 200;
  v28[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v14 = 0;
  if ( (*(_DWORD *)(v11 + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v14 = 2;
  }
  *PoolWithTag = v14 | 1;
  *((_DWORD *)PoolWithTag + 1) = 1;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(v10 + 8);
  v15 = v34;
  *((_QWORD *)PoolWithTag + 1) = v34;
  PoolWithTag[98] |= (*(_DWORD *)(v10 + 176) & 0x10000000) != 0;
  v16 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v16;
  PoolWithTag[98] = v16 | 2;
  v43 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  *((_DWORD *)PoolWithTag + 46) = *(unsigned __int16 *)(v43 + 24);
  TxfAddFileIdentityToLogRec(a1, (int)v44, (int)v28, (int)&v29, (__int64)(PoolWithTag + 48), v37);
  *((_QWORD *)PoolWithTag + 10) = v15;
  TxfFillLogRecFileNameAttribute(
    (int)v44,
    (int)v28,
    (int)&v29,
    (__int64)(PoolWithTag + 56),
    v10,
    (__int64)v12,
    (__int64)v32,
    1);
  v17 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(v10 + 96), *(_DWORD *)(v10 + 272));
  v35 = (volatile signed __int32 *)v17;
  v18 = v29;
  TxfAddLogRecAlignment((__int64)v44, v28, &v29, 8u);
  *((_DWORD *)PoolWithTag + 47) = v29;
  v19 = *(_DWORD *)(v17 + 24) - 20;
  *((_DWORD *)PoolWithTag + 48) = v19;
  v20 = v28[0];
  v21 = v28[0];
  v44[v21].ByteLength = v19;
  v44[v21].Buffer = (PVOID)(v17 + 28);
  v22 = (unsigned __int16)(v20 + 1);
  v28[0] = v22;
  v31 = TxfTransWriteLogArray(v33, v44, v22, 0, a1, 1, 1, (*(_BYTE *)PoolWithTag & 2) != 0 ? v18 : 0, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  v36 = 0LL;
  v23 = v37;
  TxfAddTxfFileIdInternal(a1, v10, (__int64)v37, &v34, 0, (__int64)&v31, v41);
  v24 = v30;
  TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)v23, v10, v30, 0);
  if ( *(_DWORD *)(a8 + 248) == 128 && *(_WORD *)(a8 + 256) )
  {
    v31.ullOffset = TxfWriteAttributeLogRecord(a1, v10, 128, (int)a8 + 256, 0LL, 0, 1, 1, 17);
    v27.ullOffset = (ULONGLONG)&v31;
    TxfUpdateTxfDataAttributeMembers(a1, v10, v25, v26);
  }
  NtfsDereferenceSharedSecurity(&v35);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 392),
    v10,
    (__int64)v23,
    v42 + 8,
    *(_BYTE *)(v42 + 65),
    v24,
    v32,
    v27.ullOffset,
    &v38,
    &v39,
    &v30,
    &v33,
    0LL);
  *v38 |= 0x10u;
  if ( v39 )
    *v39 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v23[64] + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 320) + 136LL), 1u);
  *(_DWORD *)(*(_QWORD *)(v10 + 320) + 20LL) = 1;
  _InterlockedOr((volatile signed __int32 *)(TxfCurrentWritableVersion(*(_QWORD *)(a8 + 512), 1, 0) + 8), 4u);
  *(_DWORD *)(*(_QWORD *)(a8 + 512) + 24LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)(v10 + 320) + 4LL) |= 0x8100u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 320) + 136LL));
}
