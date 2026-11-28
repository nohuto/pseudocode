/*
 * XREFs of TxfGenericCCORCTableMatchColumns @ 0x1C0280FEC
 * Callers:
 *     TxfRedoAddTxfFileId @ 0x1C0281DF4 (TxfRedoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0289434 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateNewFile @ 0x1C0290020 (TxfRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayFindInsertIndex @ 0x1C01ABDC0 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfGenericCCORCTableMatchColumns(_QWORD *a1, int a2, unsigned __int16 a3, unsigned __int16 a4)
{
  int v4; // edi
  int v5; // esi
  unsigned int v7; // r8d
  char v8; // r9
  unsigned int v9; // edx
  unsigned int v10; // r10d
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // ecx
  int v15; // [rsp+58h] [rbp+10h] BYREF
  char v16; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v17; // [rsp+68h] [rbp+20h] BYREF

  v15 = a2;
  v4 = a4;
  v5 = a3;
  v17 = 0;
  v16 = 0;
  TxfSortedArrayFindInsertIndex(
    (__int64)a1,
    0xCu,
    (__int64)&v15,
    &v17,
    &v16,
    (__int64 (__fastcall *)(_QWORD, __int64))TxfCompareULONGCallback);
  v7 = 8;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = *a1 + 12LL * v17;
  v12 = 0LL;
  do
  {
    v13 = *(unsigned __int16 *)(v11 + 2 * v12 + 4);
    if ( (_WORD)v13 == 1 )
    {
      if ( !v8 )
      {
        if ( v9 )
          goto LABEL_12;
        v8 = 1;
        goto LABEL_10;
      }
LABEL_11:
      v9 |= v7;
      goto LABEL_12;
    }
    if ( (_WORD)v13 && ((v4 | ((v5 << 8) - (v4 << 8))) & v13) == v13 )
    {
      if ( v8 )
      {
        v8 = 0;
LABEL_10:
        v9 = v7;
        goto LABEL_12;
      }
      goto LABEL_11;
    }
LABEL_12:
    ++v10;
    v7 >>= 1;
    v12 = v10;
  }
  while ( v10 < 4 );
  return v9;
}
