/*
 * XREFs of TxfOpenByNameInTxfSubdir @ 0x1C017C1CC
 * Callers:
 *     TxfDeleteLinks @ 0x1C01A483C (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01A5428 (TxfScavengeTxfIds.c)
 *     TxfCleanTxfDir @ 0x1C01B8F04 (TxfCleanTxfDir.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0273EA0 (TxfOpenFileCheckIdNoncached.c)
 * Callees:
 *     TxfIoCreateFile @ 0x1C017C240 (TxfIoCreateFile.c)
 */

__int64 __fastcall TxfOpenByNameInTxfSubdir(__int64 a1, __int64 a2, __int64 a3, __int16 a4, int a5, int a6, _QWORD *a7)
{
  __int16 v7; // r9
  int v8; // eax
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF

  v7 = 2 * a4;
  v10 = 0LL;
  WORD1(v10) = v7;
  *a7 = 0LL;
  v8 = *(_DWORD *)(a1 + 420);
  LOWORD(v10) = v7;
  *((_QWORD *)&v10 + 1) = a3;
  return TxfIoCreateFile(a1, &v10, *(_QWORD *)(a2 + 72), (v8 & 0x80008) != 0 ? 2097168 : 0x200000);
}
