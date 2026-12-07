/*
 * XREFs of TxfAddLinkForRename
 * Callers:
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TxfAddFileIdentityToLogRec
 *     TxfAddLink
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfFillLogRecFileNameAttribute
 *     TxfLongAndShortFromNamePairByFlags
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfAddLinkForRename(
        _LIST_ENTRY *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        char a6,
        unsigned __int16 *a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11)
{
  unsigned __int16 *v13; // rbx
  LONGLONG Blink; // r12
  __int64 v15; // r11
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rdx
  unsigned __int16 *v18; // r14
  __int64 v19; // rcx
  _DWORD *v20; // rbx
  _WORD *PoolWithTag; // rbx
  __int16 v22; // ax
  __int16 v23; // cx
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // [rsp+20h] [rbp-178h]
  int v30; // [rsp+20h] [rbp-178h]
  _WORD v31[2]; // [rsp+74h] [rbp-124h] BYREF
  unsigned int v32; // [rsp+78h] [rbp-120h] BYREF
  unsigned __int16 *v33; // [rsp+80h] [rbp-118h] BYREF
  unsigned __int16 *v34; // [rsp+88h] [rbp-110h] BYREF
  _QWORD *v35; // [rsp+90h] [rbp-108h]
  ULONGLONG v36; // [rsp+98h] [rbp-100h] BYREF
  _WORD *v37; // [rsp+A0h] [rbp-F8h]
  unsigned __int16 *v38; // [rsp+A8h] [rbp-F0h]
  unsigned __int16 *v39; // [rsp+B0h] [rbp-E8h]
  LONGLONG v40; // [rsp+B8h] [rbp-E0h]
  __int64 v41; // [rsp+C0h] [rbp-D8h]
  __int128 v42; // [rsp+C8h] [rbp-D0h] BYREF
  CLFS_WRITE_ENTRY v43[7]; // [rsp+E0h] [rbp-B8h] BYREF

  v35 = a2;
  v13 = a7;
  v41 = a11;
  v34 = 0LL;
  v33 = 0LL;
  v42 = 0LL;
  Blink = (LONGLONG)a1[24].Blink;
  v40 = Blink;
  v37 = 0LL;
  TxfLongAndShortFromNamePairByFlags(a8, a4, a9, a6, (__int64)&v42, (__int64 *)&v34, (__int64 *)&v33);
  v16 = a7[8];
  v17 = a7 + 8;
  if ( v16 )
  {
    v17 = a7;
  }
  v38 = v17;
  if ( v16 )
  {
    v13 = a7 + 8;
  }
  v39 = v13;
  v18 = v34;
  TxfAddLink((__int64)a1, a11, (__int64)a3, v15, v34, v33);
  v19 = *(_QWORD *)(a11 + 328);
  if ( (*(_DWORD *)(v19 + 4) & 0x200000) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 1u);
    v20 = TxfSearchAddTxfFcbCleanupList((__int64)a1, *(_QWORD *)(a11 + 328), 1, 0, 0);
    TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)a3, a11, v18, 1);
    v20[4] |= 0x10000u;
    *(_DWORD *)(*(_QWORD *)(a11 + 328) + 4LL) &= ~0x200000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a11 + 328) + 136LL));
  }
  v32 = 260;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x104uLL, 'eFxT');
  v37 = PoolWithTag;
  v43[0].Buffer = PoolWithTag;
  v43[0].ByteLength = 260;
  v31[0] = 1;
  memset(PoolWithTag, 0, 0x104uLL);
  v22 = 0;
  if ( (*(_DWORD *)(Blink + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v22 = 2;
  }
  *PoolWithTag = v22 | 1;
  *((_DWORD *)PoolWithTag + 1) = 4;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a11 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a11 + 312);
  PoolWithTag[128] |= (*(_DWORD *)(a11 + 176) & 0x10000000) != 0;
  v23 = PoolWithTag[128] | (a10 != 0 ? 4 : 0);
  PoolWithTag[128] = v23;
  v24 = *(_QWORD *)(a11 + 328);
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x100) != 0 )
  {
    PoolWithTag[128] = v23 | 2;
  }
  TxfAddFileIdentityToLogRec((__int64)a1, (__int64)v43, v31, &v32, (__int64)(PoolWithTag + 40), v35);
  if ( v35 == a3 )
  {
    *(_OWORD *)(PoolWithTag + 84) = *((_OWORD *)PoolWithTag + 5);
  }
  else
  {
    TxfAddFileIdentityToLogRec((__int64)a1, (__int64)v43, v31, &v32, (__int64)(PoolWithTag + 84), a3);
  }
  TxfFillLogRecFileNameAttribute((__int64)v43, v31, &v32, (__int64)(PoolWithTag + 48), a11, v39, v38, a5);
  TxfFillLogRecFileNameAttribute((__int64)v43, v31, &v32, (__int64)(PoolWithTag + 92), a11, v34, v33, a6);
  v36 = TxfTransWriteLogArray(v40, v43, v31[0], 0, (__int64)a1, 1, 1, (*(_BYTE *)PoolWithTag & 2) != 0 ? v32 : 0, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a3[22],
    v25,
    v26,
    v29,
    0,
    ~(*(_DWORD *)(a3[22] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v36,
    0LL,
    0LL,
    0LL);
  if ( v35 != a3 )
  {
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v35[22],
      v27,
      v28,
      v30,
      0,
      ~(*(_DWORD *)(v35[22] + 4LL) >> 20) & 2,
      0LL,
      0LL,
      &v36,
      0LL,
      0LL,
      0LL);
  }
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a11,
    v27,
    v28,
    v30,
    0,
    ((*(_DWORD *)(a11 + 4) >> 20) & 1) == 0,
    &v36,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
}
