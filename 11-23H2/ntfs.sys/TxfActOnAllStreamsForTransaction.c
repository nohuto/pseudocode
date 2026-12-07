/*
 * XREFs of TxfActOnAllStreamsForTransaction
 * Callers:
 *     TxfFreezeRmForSnapshot
 *     TxfRollbackToSavepoint
 *     TxfThawRmForSnapshot
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 * Callees:
 *     TxfActOnFile
 */

__int64 __fastcall TxfActOnAllStreamsForTransaction(__int64 a1, __int64 a2, int a3, int a4, int a5, CLFS_LSN *plsn1)
{
  char *v6; // rsi
  char *v7; // rbx
  __int64 result; // rax
  __int64 v13; // rax

  *(_DWORD *)(a1 + 4) &= ~0x200u;
  v6 = (char *)(a2 + 192);
  v7 = *(char **)(a2 + 192);
  result = 0LL;
  *(_DWORD *)(a2 + 368) = 0;
  if ( v7 != (char *)(a2 + 192) )
  {
    do
    {
      v13 = *(_QWORD *)(a2 + 208);
      ++*(_DWORD *)(a2 + 368);
      result = TxfActOnFile(a1, v7 - 72, a3, a4, a5, plsn1, v13);
      if ( (_DWORD)result )
      {
        break;
      }
      v7 = *(char **)v7;
    }
    while ( v7 != v6 );
  }
  return result;
}
