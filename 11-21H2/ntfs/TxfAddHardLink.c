/*
 * XREFs of TxfAddHardLink @ 0x1C0268FA0
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 * Callees:
 *     TxfLongAndShortFromNamePairByFlags @ 0x1C0031BB8 (TxfLongAndShortFromNamePairByFlags.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C016D48C (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C016D534 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLink @ 0x1C01861DC (TxfAddLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 */

void __fastcall TxfAddHardLink(__int64 a1, _QWORD *a2, __int64 a3, char a4, __int64 a5, __int64 a6, int a7, __int64 a8)
{
  LONGLONG v11; // r13
  __int64 v12; // r11
  _WORD *PoolWithTag; // rbx
  __int16 v14; // ax
  __int16 v15; // cx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // [rsp+20h] [rbp-128h]
  __int64 v22; // [rsp+20h] [rbp-128h]
  _WORD v23[2]; // [rsp+70h] [rbp-D8h] BYREF
  int v24; // [rsp+74h] [rbp-D4h] BYREF
  unsigned __int16 *v25; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int16 *v26; // [rsp+80h] [rbp-C8h] BYREF
  CLFS_LSN v27; // [rsp+88h] [rbp-C0h] BYREF
  _WORD *v28; // [rsp+90h] [rbp-B8h]
  __int128 v29; // [rsp+98h] [rbp-B0h] BYREF
  CLFS_WRITE_ENTRY v30[5]; // [rsp+B0h] [rbp-98h] BYREF

  v11 = *(_QWORD *)(a1 + 384);
  v25 = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  TxfLongAndShortFromNamePairByFlags(a5, a3, a6, a4, (__int64)&v29, (__int64 *)&v26, (__int64 *)&v25);
  TxfAddLink(a1, a8, (__int64)a2, v12, v26, v25);
  v24 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 0x65467854u);
  v28 = PoolWithTag;
  v30[0].Buffer = PoolWithTag;
  v30[0].ByteLength = 200;
  v23[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v14 = *PoolWithTag;
  if ( (*(_DWORD *)(v11 + 16) & 0x2000000) != 0 )
  {
    v14 |= 2u;
    *PoolWithTag = v14;
  }
  *PoolWithTag = v14 | 1;
  *((_DWORD *)PoolWithTag + 1) = 2;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 304);
  PoolWithTag[98] |= (*(_DWORD *)(a8 + 176) & 0x10000000) != 0;
  v15 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v15;
  v16 = *(_QWORD *)(a8 + 320);
  if ( v16 && (*(_DWORD *)(v16 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v15 | 2;
  TxfAddFileIdentityToLogRec(a1, (int)v30, (int)v23, (int)&v24, (__int64)(PoolWithTag + 40), (_QWORD *)a8);
  TxfAddFileIdentityToLogRec(a1, (int)v30, (int)v23, (int)&v24, (__int64)(PoolWithTag + 48), a2);
  TxfFillLogRecFileNameAttribute(
    (int)v30,
    (int)v23,
    (int)&v24,
    (__int64)(PoolWithTag + 56),
    a8,
    (__int64)v26,
    (__int64)v25,
    a4);
  v27 = TxfTransWriteLogArray(
          v11,
          v30,
          v23[0],
          0,
          a1,
          1,
          1,
          v24 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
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
    (__int64 *)&v27,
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
    (__int64 *)&v27,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
}
