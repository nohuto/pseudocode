/*
 * XREFs of RtlpEtcGetDwordFromRegistry
 * Callers:
 *     RtlIsFeatureEnabledForEnterprise
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpEtcIsValidFeatureId
 * Callees:
 *     memset
 *     RtlQueryRegistryValuesEx
 */

NTSTATUS __fastcall RtlpEtcGetDwordFromRegistry(PCWSTR Path, wchar_t *a2, void *a3)
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-78h] BYREF

  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].Flags = 308;
  QueryTable[0].Name = a2;
  QueryTable[0].DefaultType = 0x4000000;
  QueryTable[0].EntryContext = a3;
  return RtlQueryRegistryValuesEx(0, Path, QueryTable, 0LL, 0LL);
}
