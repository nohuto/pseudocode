/*
 * XREFs of TxfNewFileCreate
 * Callers:
 *     NtfsCreateNewFile
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsDereferenceSharedSecurity
 *     TxfAddFileIdentityToLogRec
 *     TxfAddLogRecAlignment
 *     TxfAddTxfFileIdInternal
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfCurrentWritableVersion
 *     TxfFillLogRecFileNameAttribute
 *     TxfGenerateTxfFileId
 *     TxfInsertNamesIntoParentIsoTree
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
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
        char *a9)
{
  __int64 v10; // rsi
  LONGLONG v11; // rbx
  unsigned __int16 *v12; // rdi
  _WORD *PoolWithTag; // r15
  __int16 v14; // ax
  __int64 v15; // rbx
  __int16 v16; // cx
  volatile signed __int32 *v17; // rbx
  unsigned int v18; // edi
  ULONG v19; // edx
  __int16 v20; // r8
  __int64 v21; // rcx
  ULONG v22; // r8d
  _QWORD *v23; // rdi
  unsigned __int16 *v24; // rbx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // [rsp+20h] [rbp-188h]
  int v28; // [rsp+40h] [rbp-168h]
  _WORD v29[2]; // [rsp+74h] [rbp-134h] BYREF
  unsigned int v30; // [rsp+78h] [rbp-130h] BYREF
  unsigned __int16 *v31; // [rsp+80h] [rbp-128h] BYREF
  ULONGLONG v32; // [rsp+88h] [rbp-120h] BYREF
  unsigned __int16 *v33; // [rsp+90h] [rbp-118h]
  LONGLONG v34; // [rsp+98h] [rbp-110h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-108h] BYREF
  volatile signed __int32 *v36; // [rsp+A8h] [rbp-100h] BYREF
  _WORD *v37; // [rsp+B0h] [rbp-F8h]
  _QWORD *v38; // [rsp+B8h] [rbp-F0h]
  char *v39; // [rsp+C0h] [rbp-E8h] BYREF
  _WORD *v40; // [rsp+C8h] [rbp-E0h] BYREF
  __int128 v41; // [rsp+D0h] [rbp-D8h] BYREF
  char *v42; // [rsp+E0h] [rbp-C8h]
  __int64 v43; // [rsp+E8h] [rbp-C0h]
  __int64 v44; // [rsp+F0h] [rbp-B8h]
  CLFS_WRITE_ENTRY v45[6]; // [rsp+100h] [rbp-A8h] BYREF

  v43 = a3;
  v38 = a2;
  v33 = a6;
  v42 = a9;
  v41 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v10 = *(_QWORD *)(a8 + 176);
  v11 = *(_QWORD *)(a1 + 392);
  v34 = v11;
  v35 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  LOWORD(v41) = 2 * *(unsigned __int8 *)(a3 + 64);
  *((_QWORD *)&v41 + 1) = a3 + 66;
  if ( a4 == 1 )
  {
    goto LABEL_4;
  }
  if ( a4 != 2 )
  {
    v33 = 0LL;
LABEL_4:
    v12 = (unsigned __int16 *)&v41;
    goto LABEL_5;
  }
  v12 = (unsigned __int16 *)(a5 + 16);
  v33 = (unsigned __int16 *)&v41;
  v11 = v34;
LABEL_5:
  v31 = v12;
  TxfGenerateTxfFileId(*(_QWORD *)(v10 + 320), &v35);
  v30 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 'gfxT');
  v37 = PoolWithTag;
  v45[0].Buffer = PoolWithTag;
  v45[0].ByteLength = 200;
  v29[0] = 1;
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
  v15 = v35;
  *((_QWORD *)PoolWithTag + 1) = v35;
  PoolWithTag[98] |= (*(_DWORD *)(v10 + 176) & 0x10000000) != 0;
  v16 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v16;
  PoolWithTag[98] = v16 | 2;
  v44 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  *((_DWORD *)PoolWithTag + 46) = *(unsigned __int16 *)(v44 + 24);
  TxfAddFileIdentityToLogRec(a1, (__int64)v45, v29, &v30, (__int64)(PoolWithTag + 48), v38);
  *((_QWORD *)PoolWithTag + 10) = v15;
  TxfFillLogRecFileNameAttribute((__int64)v45, v29, &v30, (__int64)(PoolWithTag + 56), v10, v12, v33, 1);
  v17 = NtfsCacheSharedSecurityBySecurityId((_LIST_ENTRY *)a1, *(_QWORD *)(v10 + 96), *(_DWORD *)(v10 + 280));
  v36 = v17;
  v18 = v30;
  TxfAddLogRecAlignment((__int64)v45, v29, &v30, 8u);
  *((_DWORD *)PoolWithTag + 47) = v30;
  v19 = *((_DWORD *)v17 + 6) - 20;
  *((_DWORD *)PoolWithTag + 48) = v19;
  v20 = v29[0];
  v21 = v29[0];
  v45[v21].ByteLength = v19;
  v45[v21].Buffer = (PVOID)(v17 + 7);
  v22 = (unsigned __int16)(v20 + 1);
  v29[0] = v22;
  v32 = TxfTransWriteLogArray(v34, v45, v22, 0, a1, 1, 1, (*(_BYTE *)PoolWithTag & 2) != 0 ? v18 : 0, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  v37 = 0LL;
  v23 = v38;
  TxfAddTxfFileIdInternal((_LIST_ENTRY *)a1, v10, (__int64)v38, &v35, 0, (__int64 *)&v32, v42);
  v24 = v31;
  TxfAllocateAndStoreNameForTxfLogging((_LIST_ENTRY *)a1, (__int64)v23, v10, v31, 0);
  if ( *(_DWORD *)(a8 + 248) == 128 && *(_WORD *)(a8 + 256) )
  {
    v32 = TxfWriteAttributeLogRecord(a1, (_QWORD *)v10, 128, (unsigned __int16 *)(a8 + 256), 0LL, 0, 1, 1, 17);
    TxfUpdateTxfDataAttributeMembers(
      (_LIST_ENTRY *)a1,
      v10,
      v25,
      v26,
      v27,
      0,
      ((*(_DWORD *)(v10 + 4) >> 20) & 1) == 0,
      &v32,
      &v32,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  NtfsDereferenceSharedSecurity(&v36);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 392),
    v10,
    (__int64)v23,
    v43 + 8,
    *(_BYTE *)(v43 + 65),
    v24,
    v33,
    v28,
    &v39,
    &v40,
    &v31,
    &v34,
    0LL);
  *(_WORD *)v39 |= 0x10u;
  if ( v40 )
  {
    *v40 |= 0x10u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v23[64] + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL), 1u);
  *(_DWORD *)(*(_QWORD *)(v10 + 328) + 20LL) = 1;
  _InterlockedOr((volatile signed __int32 *)(TxfCurrentWritableVersion(*(_QWORD *)(a8 + 512), 1, 0) + 8), 4u);
  *(_DWORD *)(*(_QWORD *)(a8 + 512) + 24LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)(v10 + 328) + 4LL) |= 0x8100u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL));
}
