/*
 * XREFs of TxfLogCurrentAttrSizesUndo
 * Callers:
 *     TxfOpenFileProcessing
 *     TxfSavepointProcessing
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsUpdateScbFromAttribute
 *     TxfAddFileIdentityToLogRec
 *     TxfAddStreamIdentityToLogRec
 *     TxfCurrentWritableVersion
 *     TxfTransWriteLogArray
 */

__int64 __fastcall TxfLogCurrentAttrSizesUndo(__int64 a1, LONGLONG a2, __int64 a3, int a4)
{
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  __int16 v10; // dx
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-E0h]
  _WORD v13[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v14[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v15[22]; // [rsp+60h] [rbp-A0h] BYREF
  CLFS_WRITE_ENTRY v16[3]; // [rsp+110h] [rbp+10h] BYREF

  v14[0] = 176;
  v8 = TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 1, 0);
  v16[0].ByteLength = 176;
  v13[0] = 1;
  v16[0].Buffer = v15;
  memset(v15, 0, sizeof(v15));
  v9 = *(_QWORD **)(a3 + 176);
  LOWORD(v15[0]) = 2;
  HIDWORD(v15[0]) = 9;
  v15[1] = v9[39];
  v15[2] = v9[1];
  TxfAddFileIdentityToLogRec(a1, (__int64)v16, v13, v14, (__int64)&v15[10], v9);
  TxfAddStreamIdentityToLogRec(
    (__int64)v16,
    v13,
    v14,
    (__int64)&v15[12],
    v12,
    *(_DWORD *)(a3 + 248),
    (unsigned __int16 *)(a3 + 256));
  if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, a3, 0LL);
  }
  v10 = WORD1(v15[21]);
  if ( (*(_DWORD *)(v8 + 8) & 4) != 0 )
  {
    v10 = WORD1(v15[21]) | 2;
    WORD1(v15[21]) |= 2u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) & 8) != 0 )
  {
    v10 |= 1u;
    WORD1(v15[21]) = v10;
  }
  LOWORD(v15[21]) = *(_WORD *)(v8 + 304);
  WORD1(v15[21]) = v10 | 4;
  v15[19] = *(_QWORD *)(v8 + 88);
  v15[18] = *(_QWORD *)(v8 + 96);
  v15[14] = *(_QWORD *)(a3 + 40);
  v15[16] = v15[14];
  v15[15] = *(_QWORD *)(a3 + 32);
  v15[17] = v15[15];
  TxfTransWriteLogArray(a2, v16, v13[0], 0, a1, 0, a4, v14[0], 0LL);
  result = *(_QWORD *)(a3 + 512);
  *(_DWORD *)(result + 24) |= 8u;
  return result;
}
