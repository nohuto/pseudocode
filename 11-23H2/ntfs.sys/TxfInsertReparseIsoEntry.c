/*
 * XREFs of TxfInsertReparseIsoEntry
 * Callers:
 *     NtfsSetReparsePointInternal
 *     TxfChangeReparsePoint
 *     TxfDeleteFile
 *     TxfDeleteReparsePoint
 *     TxfDoAddRemoveNameWork
 *     TxfRedoUndoMoveReparsePoint
 * Callees:
 *     memset
 *     TxfInsertViewIsoEntry
 *     TxfReferenceTransactionForIsolation
 */

void __fastcall TxfInsertReparseIsoEntry(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6, int a7)
{
  int v11; // esi
  __int64 v12; // r9
  _DWORD *inserted; // rax
  _DWORD *v14; // rbx
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  _DWORD v17[24]; // [rsp+30h] [rbp-78h] BYREF
  BOOLEAN v18; // [rsp+B8h] [rbp+10h] BYREF

  memset(v17, 0, 0x54uLL);
  v11 = a7;
  v17[4] = a5;
  *(_QWORD *)&v17[5] = a6;
  v18 = 0;
  inserted = TxfInsertViewIsoEntry(a1, (RTL_AVL_TABLE *)(a2 + 5944), v17, v12, a7, &v18);
  v14 = inserted;
  if ( v18
    || (v15 = *((_QWORD *)inserted + 1), v15 != a4)
    && (!a4 ? (v16 = 0LL) : (v16 = *(_QWORD *)(a4 + 232)), TxfReferenceTransactionForIsolation(a1, v15, v16), v18)
    || !v11 )
  {
    *v14 |= a3;
    *((_QWORD *)v14 + 1) = a4;
  }
}
