/*
 * XREFs of TxfRedoModifySecurityFile
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 *     TxfDoModifySecurityWork
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfUpdateTxfDataAttributeMembers
 */

char __fastcall TxfRedoModifySecurityFile(_LIST_ENTRY *a1, PRTL_AVL_TABLE *a2, __int64 a3, const CLFS_LSN *a4)
{
  int v7; // eax
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+70h] [rbp-28h] BYREF
  CLFS_LSN v15; // [rsp+78h] [rbp-20h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+18h] BYREF

  v14 = 0LL;
  v16 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x94u )
  {
    TxfRaiseBoundsCheckFailure(a1);
  }
  v7 = TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v14, &v16);
  if ( v7 >= 0 )
  {
    v8 = v16;
    v9 = *(_QWORD *)(*(_QWORD *)(v16 + 24) + 176LL);
    LOBYTE(v7) = ClfsLsnLess((const CLFS_LSN *)(v9 + 240), a4);
    if ( (_BYTE)v7 )
    {
      v15.Internal = a4->Internal;
      TxfDoModifySecurityWork((__int64)a1, v8, a3, 1, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v9,
        v10,
        v11,
        v13,
        0,
        (*(_DWORD *)(v9 + 4) & 0x100000) == 0,
        &v15,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LOBYTE(v7) = (unsigned __int8)NtfsCheckpointCurrentTransaction((__int64)a1);
    }
  }
  return v7;
}
