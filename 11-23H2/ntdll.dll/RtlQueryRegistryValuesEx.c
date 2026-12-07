/*
 * XREFs of RtlQueryRegistryValuesEx
 * Callers:
 *     RtlpEtcGetDwordFromRegistry
 * Callees:
 *     RtlpQueryRegistryValues
 */

NTSTATUS RtlQueryRegistryValuesEx(
        ULONG RelativeTo,
        PCWSTR Path,
        PRTL_QUERY_REGISTRY_TABLE QueryTable,
        PVOID Context,
        PVOID Environment)
{
  return RtlpQueryRegistryValues(RelativeTo, Path, (__int64)QueryTable, (__int64)Context, Environment, 1);
}
