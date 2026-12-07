/*
 * XREFs of BcdOpenStoreFromFile
 * Callers:
 *     BapdpProcessBCDCache
 * Callees:
 *     BcdOpenStore
 */

NTSTATUS BcdOpenStoreFromFile(PCUNICODE_STRING BcdFilePath, PHANDLE BcdStoreHandle)
{
  if ( BcdFilePath )
  {
    return BcdOpenStore(BcdFilePath, BCD_OPEN_NONE, BcdStoreHandle);
  }
  else
  {
    return STATUS_INVALID_PARAMETER_1;
  }
}
