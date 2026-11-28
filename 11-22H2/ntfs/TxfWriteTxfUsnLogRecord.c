/*
 * XREFs of TxfWriteTxfUsnLogRecord @ 0x1C002DAB8
 * Callers:
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C017D608 (TxfSaveUsnJournalEntryForCommit.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017DA0C (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfWriteTxfUsnLogRecord(__int64 a1, char a2)
{
  int v2; // edi
  int *v5; // rax
  __int64 result; // rax
  unsigned __int16 v7; // cx
  int v8; // [rsp+58h] [rbp-59h] BYREF
  _QWORD *v9; // [rsp+60h] [rbp-51h] BYREF
  int v10; // [rsp+68h] [rbp-49h]
  __int64 v11; // [rsp+70h] [rbp-41h]
  int v12; // [rsp+78h] [rbp-39h]
  _QWORD v13[12]; // [rsp+88h] [rbp-29h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 412);
  v8 = 0;
  if ( !(_WORD)v2 )
    return 0LL;
  memset(v13, 0, sizeof(v13));
  v13[10] = *(_QWORD *)(a1 + 384);
  LOWORD(v13[0]) = 1;
  v9 = v13;
  v11 = *(_QWORD *)(a1 + 400);
  HIDWORD(v13[0]) = 23;
  v12 = v2;
  HIDWORD(v13[11]) = v2;
  v5 = &v8;
  if ( a2 )
    v5 = 0LL;
  v10 = 96;
  LODWORD(v13[11]) = 96;
  *(_QWORD *)(a1 + 384) = TxfTransWriteLogArray(a1, (unsigned int)&v9, 2, 0, 0LL, 0, 0, 0, (__int64)v5);
  result = (unsigned int)v8;
  if ( v8 >= 0 )
  {
    v7 = *(_WORD *)(a1 + 412);
    ++*(_WORD *)(a1 + 414);
    *(_DWORD *)(a1 + 410) = v7;
  }
  return result;
}
