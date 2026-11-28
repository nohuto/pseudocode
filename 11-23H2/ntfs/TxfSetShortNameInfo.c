/*
 * XREFs of TxfSetShortNameInfo @ 0x1C027C34C
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 * Callees:
 *     TxfGetSnappedDupInfo @ 0x1C00304FC (TxfGetSnappedDupInfo.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C018B3F8 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C018CF64 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C018D00C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C018D148 (TxfAddUnicodeStringToLogRec.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C018E098 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80 (TxfUpdateTxfDataAttributeMembers.c)
 */

void __fastcall TxfSetShortNameInfo(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        char a6,
        char a7,
        __int64 a8)
{
  LONGLONG v10; // r13
  _WORD *PoolWithTag; // rbx
  __int16 v12; // ax
  __int16 v13; // cx
  __int16 v14; // dx
  __int16 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int16 *v20; // r12
  __int64 v21; // r13
  __int64 v22; // rdx
  __int16 v23; // ax
  int v24; // r8d
  __int16 v25; // cx
  __int16 v26; // cx
  __int16 *v27; // rax
  _WORD *v28; // rcx
  __int16 v29; // ax
  int v30; // edx
  __int16 v31; // ax
  __int64 v32; // [rsp+20h] [rbp-138h]
  __int64 v33; // [rsp+20h] [rbp-138h]
  __int64 v34; // [rsp+40h] [rbp-118h]
  _WORD v35[2]; // [rsp+70h] [rbp-E8h] BYREF
  unsigned int v36; // [rsp+74h] [rbp-E4h] BYREF
  int v37; // [rsp+78h] [rbp-E0h] BYREF
  int v38; // [rsp+7Ch] [rbp-DCh] BYREF
  __int16 *v39; // [rsp+80h] [rbp-D8h] BYREF
  unsigned __int16 *v40; // [rsp+88h] [rbp-D0h]
  unsigned __int16 *v41; // [rsp+90h] [rbp-C8h]
  CLFS_LSN v42; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 SnappedDupInfo; // [rsp+A8h] [rbp-B0h]
  _QWORD v45[2]; // [rsp+B0h] [rbp-A8h] BYREF
  CLFS_WRITE_ENTRY v46[5]; // [rsp+C0h] [rbp-98h] BYREF

  v41 = a4;
  v40 = a3;
  v10 = *(_QWORD *)(a1 + 392);
  SnappedDupInfo = TxfGetSnappedDupInfo(a8);
  v43 = 0LL;
  v45[0] = 0LL;
  v39 = 0LL;
  v37 = 0;
  v38 = 0;
  v36 = 180;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB4uLL, 0x66667854u);
  v45[1] = PoolWithTag;
  v46[0].Buffer = PoolWithTag;
  v46[0].ByteLength = 180;
  v35[0] = 1;
  memset(PoolWithTag, 0, 0xB4uLL);
  v12 = 0;
  if ( (*(_DWORD *)(v10 + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v12 = 2;
  }
  *PoolWithTag = v12 | 1;
  *((_DWORD *)PoolWithTag + 1) = 5;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 304);
  PoolWithTag[86] |= (*(_DWORD *)(a8 + 176) & 0x10000000) != 0;
  v13 = PoolWithTag[86] | (a7 != 0 ? 4 : 0);
  PoolWithTag[86] = v13;
  v14 = v13 | (a5 != 0LL ? 0x10 : 0);
  PoolWithTag[86] = v14;
  v15 = v14 | *(_WORD *)(a8 + 4) & 0x20;
  PoolWithTag[86] = v15;
  PoolWithTag[86] = v15 | (v41 == 0LL ? 0x80 : 0);
  TxfAddFileIdentityToLogRec(a1, (int)v46, (int)v35, (int)&v36, (__int64)(PoolWithTag + 40), a2);
  TxfFillLogRecFileNameAttribute(
    (int)v46,
    (int)v35,
    (int)&v36,
    (__int64)(PoolWithTag + 48),
    a8,
    (__int64)v40,
    (__int64)v41,
    v41 != 0LL);
  if ( a5 )
    TxfAddUnicodeStringToLogRec((__int64)v46, v35, &v36, PoolWithTag + 84, a5);
  *((_BYTE *)PoolWithTag + 174) = a6;
  v42 = TxfTransWriteLogArray(v10, v46, v35[0], 0, a1, 1, 1, (*(_BYTE *)PoolWithTag & 2) != 0 ? v36 : 0, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2[22],
    v16,
    v17,
    v32,
    0,
    ~(*(_DWORD *)(a2[22] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v42,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a8,
    v18,
    v19,
    v33,
    0,
    (*(_DWORD *)(a8 + 4) & 0x100000) == 0,
    &v42,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( a5 )
  {
    v20 = v40;
    v21 = SnappedDupInfo;
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 392),
      a8,
      (__int64)a2,
      SnappedDupInfo,
      a6,
      v40,
      a5,
      v34,
      &v43,
      &v39,
      &v37,
      &v38,
      0LL);
    v22 = v43;
    v23 = *(_WORD *)v43 & 3;
    if ( v23 != 2 )
    {
      if ( v23 == 1 )
        v22 = *(_QWORD *)(v43 + 8);
      else
        v22 = 0LL;
    }
    v24 = v37;
    if ( v37 || (*(_BYTE *)v22 & 0x20) != 0 )
    {
      v25 = *(_WORD *)v22 | 0x20;
      *(_WORD *)v22 = v25;
      if ( v24 )
      {
        v25 |= 0x10u;
        *(_WORD *)v22 = v25;
      }
      if ( (v25 & 0x80u) == 0 )
      {
        *(_QWORD *)(v22 + 36) = *(_QWORD *)(a8 + 8);
        *(_QWORD *)(v22 + 16) = *(_QWORD *)(a8 + 8);
        *(_WORD *)v22 = v25 | 0x80;
      }
    }
    if ( v38 || (v26 = *v39, (*v39 & 0x20) != 0) )
    {
      v27 = v39;
      *v39 |= 0xE0u;
      v26 = *v27;
    }
    *v39 = v26 & 0xFFEF;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[64] + 64LL) + 136LL));
  }
  else
  {
    v20 = v40;
    v21 = SnappedDupInfo;
  }
  if ( v41 )
  {
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 392),
      a8,
      (__int64)a2,
      v21,
      a6,
      v20,
      v41,
      v34,
      v45,
      &v39,
      &v37,
      &v38,
      0LL);
    v28 = (_WORD *)v45[0];
    v29 = *(_WORD *)v45[0] & 3;
    if ( v29 != 2 )
    {
      if ( v29 == 1 )
        v28 = *(_WORD **)(v45[0] + 8LL);
      else
        v28 = 0LL;
    }
    v30 = v37;
    if ( v37 || (*(_BYTE *)v28 & 0x20) != 0 )
    {
      v31 = *v28 | 0x20;
      *v28 = v31;
      if ( v30 )
        *v28 = v31 | 0x10;
    }
    *v39 |= 0x10u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[64] + 64LL) + 136LL));
  }
}
