/*
 * XREFs of TxfActOnAllStreamsForTransaction @ 0x1C017E938
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C017DA0C (TxfTransMgrPrepareCommit.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0278E98 (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C027D14C (TxfThawRmForSnapshot.c)
 *     TxfRollbackToSavepoint @ 0x1C0296894 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0299158 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfActOnFile @ 0x1C017E9EC (TxfActOnFile.c)
 */

__int64 __fastcall TxfActOnAllStreamsForTransaction(__int64 a1, __int64 a2, int a3, int a4, int a5, CLFS_LSN *plsn1)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  __int64 result; // rax
  int v12; // ebp
  __int64 v13; // rax

  *(_DWORD *)(a1 + 4) &= ~0x200u;
  v6 = (_QWORD *)(a2 + 192);
  v7 = *(_QWORD **)(a2 + 192);
  result = 0LL;
  *(_DWORD *)(a2 + 368) = 0;
  v12 = a1;
  if ( v7 != (_QWORD *)(a2 + 192) )
  {
    do
    {
      v13 = *(_QWORD *)(a2 + 208);
      ++*(_DWORD *)(a2 + 368);
      result = TxfActOnFile(v12, (int)v7 - 72, a3, a4, a5, plsn1, v13);
      if ( (_DWORD)result )
        break;
      v7 = (_QWORD *)*v7;
    }
    while ( v7 != v6 );
  }
  return result;
}
