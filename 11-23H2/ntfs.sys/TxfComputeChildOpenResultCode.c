/*
 * XREFs of TxfComputeChildOpenResultCode
 * Callers:
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoSetShortNameWork
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateNewFile
 *     TxfUndoAddTxfFileId
 * Callees:
 *     <none>
 */

int __fastcall TxfComputeChildOpenResultCode(int a1, __int64 a2, __int64 a3, _QWORD *a4, CLFS_LSN *plsn2)
{
  const CLFS_LSN *v5; // rbx
  int v10; // ecx
  int v11; // eax
  int v12; // ebx
  int v13; // r8d
  int result; // eax
  int v15; // eax
  int v16; // ebx

  v5 = (const CLFS_LSN *)(a3 + 248);
  if ( ClfsLsnGreater((const CLFS_LSN *)(a3 + 248), plsn2) )
  {
    v10 = 516;
    v11 = 4608;
    v12 = 514;
    v13 = 529;
  }
  else if ( ClfsLsnLess(v5, plsn2) )
  {
    v10 = 1028;
    v11 = 5120;
    v12 = 1026;
    v13 = 1041;
  }
  else
  {
    v10 = 2052;
    v11 = 6144;
    v12 = 2050;
    v13 = 2065;
  }
  if ( a1 == -1072103368 )
  {
    return v13;
  }
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
    {
      if ( *(_QWORD *)(a2 + 312) != *a4 )
      {
        v12 = v10;
      }
      if ( ClfsLsnGreater((const CLFS_LSN *)(a2 + 240), plsn2) )
      {
        v15 = 32;
      }
      else
      {
        v15 = ClfsLsnLess((const CLFS_LSN *)(a2 + 240), plsn2) != 0 ? 64 : 128;
      }
      v16 = v15 | v12;
    }
    else
    {
      v16 = v13;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x100000) == 0 )
    {
      v16 |= 0x20000u;
    }
  }
  else if ( a1 == -1073741772 || (v16 = 0x2000, a1 == -1073741766) )
  {
    v16 = v11;
  }
  result = v16 | 0x10000;
  if ( (*(_DWORD *)(a3 + 4) & 0x200000) != 0 )
  {
    return v16;
  }
  return result;
}
