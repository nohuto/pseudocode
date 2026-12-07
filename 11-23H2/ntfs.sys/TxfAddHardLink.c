/*
 * XREFs of TxfAddHardLink
 * Callers:
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TxfAddFileIdentityToLogRec
 *     TxfAddLink
 *     TxfFillLogRecFileNameAttribute
 *     TxfLongAndShortFromNamePairByFlags
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfAddHardLink(
        _LIST_ENTRY *a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  LONGLONG Blink; // r13
  __int64 v12; // r11
  _WORD *PoolWithTag; // rbx
  __int16 v14; // ax
  __int16 v15; // cx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // [rsp+20h] [rbp-128h]
  int v22; // [rsp+20h] [rbp-128h]
  _WORD v23[2]; // [rsp+70h] [rbp-D8h] BYREF
  unsigned int v24; // [rsp+74h] [rbp-D4h] BYREF
  unsigned __int16 *v25; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int16 *v26; // [rsp+80h] [rbp-C8h] BYREF
  ULONGLONG v27; // [rsp+88h] [rbp-C0h] BYREF
  _WORD *v28; // [rsp+90h] [rbp-B8h]
  __int128 v29; // [rsp+98h] [rbp-B0h] BYREF
  CLFS_WRITE_ENTRY v30[5]; // [rsp+B0h] [rbp-98h] BYREF

  Blink = (LONGLONG)a1[24].Blink;
  v25 = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  TxfLongAndShortFromNamePairByFlags(a5, a3, a6, a4, (__int64)&v29, (__int64 *)&v26, (__int64 *)&v25);
  TxfAddLink((__int64)a1, a8, (__int64)a2, v12, v26, v25);
  v24 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 'eFxT');
  v28 = PoolWithTag;
  v30[0].Buffer = PoolWithTag;
  v30[0].ByteLength = 200;
  v23[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v14 = 0;
  if ( (*(_DWORD *)(Blink + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v14 = 2;
  }
  *PoolWithTag = v14 | 1;
  *((_DWORD *)PoolWithTag + 1) = 2;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 312);
  PoolWithTag[98] |= (*(_DWORD *)(a8 + 176) & 0x10000000) != 0;
  v15 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v15;
  v16 = *(_QWORD *)(a8 + 328);
  if ( v16 && (*(_DWORD *)(v16 + 4) & 0x100) != 0 )
  {
    PoolWithTag[98] = v15 | 2;
  }
  TxfAddFileIdentityToLogRec((__int64)a1, (__int64)v30, v23, &v24, (__int64)(PoolWithTag + 40), (_QWORD *)a8);
  TxfAddFileIdentityToLogRec((__int64)a1, (__int64)v30, v23, &v24, (__int64)(PoolWithTag + 48), a2);
  TxfFillLogRecFileNameAttribute((__int64)v30, v23, &v24, (__int64)(PoolWithTag + 56), a8, v26, v25, a4);
  v27 = TxfTransWriteLogArray(Blink, v30, v23[0], 0, (__int64)a1, 1, 1, (*(_BYTE *)PoolWithTag & 2) != 0 ? v24 : 0, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2[22],
    v17,
    v18,
    v21,
    0,
    ~(*(_DWORD *)(a2[22] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v27,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a8,
    v19,
    v20,
    v22,
    0,
    (*(_DWORD *)(a8 + 4) & 0x100000) == 0,
    &v27,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
}
