/*
 * XREFs of RtlpEtcGetDwordFromRegistry
 * Callers:
 *     RtlIsFeatureEnabledForEnterprise
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpEtcIsValidFeatureId
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlQueryRegistryValuesEx
 */

NTSTATUS __fastcall RtlpEtcGetDwordFromRegistry(PCWSTR Path, WCHAR *a2, void *a3)
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-78h] BYREF

  memset_thunk_772440563353939046(&QueryTable, 0, 0x70uLL);
  QueryTable.Flags = 308;
  QueryTable.Name = a2;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.EntryContext = a3;
  return RtlQueryRegistryValuesEx(0, Path, &QueryTable, 0LL, 0LL);
}
