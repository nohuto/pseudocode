/*
 * XREFs of TxfCheckForDefaultReader
 * Callers:
 *     NtfsDetermineTransactionType
 *     NtfsFillNetworkOpenInfo
 *     NtfsFillStandardInfo
 *     NtfsFillStandardLinkInfo
 *     NtfsQueryAttributeTagInfo
 *     NtfsQueryBasicInfo
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryNameInfo
 *     NtfsQueryStatInfo
 *     NtfsQueryStatLxInfo
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader
 */

bool __fastcall TxfCheckForDefaultReader(__int64 a1, __int64 a2, __int64 *a3)
{
  char v3; // bl
  __int64 v6; // rcx
  __int64 v7; // rax

  v3 = 0;
  *a3 = 0LL;
  v6 = *(_QWORD *)(a2 + 512);
  if ( v6 )
  {
    v7 = TxfReferenceTxfVscbForDefaultReader(v6, a1, 0LL);
    *a3 = v7;
    return v7 == 0;
  }
  return v3;
}
