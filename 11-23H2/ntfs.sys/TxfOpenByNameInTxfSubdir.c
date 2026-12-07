/*
 * XREFs of TxfOpenByNameInTxfSubdir
 * Callers:
 *     TxfCleanTxfDir
 *     TxfDeleteLinks
 *     TxfOpenFileCheckIdNoncached
 *     TxfScavengeTxfIds
 * Callees:
 *     TxfIoCreateFile
 */

__int64 __fastcall TxfOpenByNameInTxfSubdir(
        __int64 a1,
        __int64 a2,
        WCHAR *a3,
        __int16 a4,
        int a5,
        int a6,
        HANDLE *a7,
        PVOID *a8)
{
  USHORT v8; // r9
  int v9; // eax
  int v11; // [rsp+20h] [rbp-38h]
  int v12; // [rsp+28h] [rbp-30h]
  UNICODE_STRING v13; // [rsp+40h] [rbp-18h] BYREF

  v8 = 2 * a4;
  v13 = 0LL;
  v13.MaximumLength = v8;
  *a7 = 0LL;
  v9 = *(_DWORD *)(a1 + 428);
  v13.Length = v8;
  v13.Buffer = a3;
  return TxfIoCreateFile(a1, &v13, *(void **)(a2 + 72), (v9 & 0x80008) != 0 ? 2097168 : 0x200000, v11, v12, a7, a8);
}
