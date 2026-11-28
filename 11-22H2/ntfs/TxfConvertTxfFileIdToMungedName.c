/*
 * XREFs of TxfConvertTxfFileIdToMungedName @ 0x1C00EEBA4
 * Callers:
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     TxfDeleteLinks @ 0x1C01AC524 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01ACEB8 (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C01C395C (TxfEnumerateTxfDir.c)
 *     TxfCreateBackupFileInternal @ 0x1C027887C (TxfCreateBackupFileInternal.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0281A20 (TxfOpenFileCheckIdNoncached.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0289AA4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfConvertTxfFileIdToMungedName(__int64 *a1, __int64 a2)
{
  _WORD *v2; // rbx
  unsigned int v4; // edx
  __int64 v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // r11
  __int64 v8; // rcx

  v2 = (_WORD *)(a2 + 32);
  v4 = 0;
  do
  {
    if ( v4 )
    {
      v5 = *a1 >> 32;
      v6 = v4;
      if ( v4 >= v4 + 8 )
        goto LABEL_6;
    }
    else
    {
      LODWORD(v5) = *(_DWORD *)a1;
    }
    v7 = 8LL;
    v6 = v4 + 8;
    do
    {
      v8 = v5 & 0xF;
      LODWORD(v5) = (unsigned int)v5 >> 4;
      *--v2 = HexTable[v8];
      --v7;
    }
    while ( v7 );
LABEL_6:
    v4 = v6;
  }
  while ( v6 < 0x10 );
  return 16;
}
