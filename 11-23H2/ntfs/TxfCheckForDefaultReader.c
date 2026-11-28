/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C0069B3C
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C000D0E0 (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C0059FB8 (NtfsDetermineTransactionType.c)
 *     NtfsQueryStatInfo @ 0x1C00D7520 (NtfsQueryStatInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00EF014 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryNameInfo @ 0x1C01028E0 (NtfsQueryNameInfo.c)
 *     NtfsFillStandardInfo @ 0x1C0154930 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0159D00 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C015A358 (NtfsQueryBasicInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0168AB4 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryStatLxInfo @ 0x1C01DBD6A (NtfsQueryStatLxInfo.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C0187D90 (TxfReferenceTxfVscbForDefaultReader.c)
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
