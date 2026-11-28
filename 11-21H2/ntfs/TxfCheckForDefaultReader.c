/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C0066814
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C0025050 (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C005808C (NtfsDetermineTransactionType.c)
 *     NtfsQueryNameInfo @ 0x1C00F3100 (NtfsQueryNameInfo.c)
 *     NtfsFillStandardInfo @ 0x1C011E000 (NtfsFillStandardInfo.c)
 *     NtfsQueryStatInfo @ 0x1C011E620 (NtfsQueryStatInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C014B000 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C014B890 (NtfsQueryBasicInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C014F364 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0156E7C (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryStatLxInfo @ 0x1C021C338 (NtfsQueryStatLxInfo.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C01855E8 (TxfReferenceTxfVscbForDefaultReader.c)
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
