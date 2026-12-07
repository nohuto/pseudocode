/*
 * XREFs of RtlQueryRegistryValues
 * Callers:
 *     <none>
 * Callees:
 *     RtlpQueryRegistryValues
 */

NTSTATUS __stdcall RtlQueryRegistryValues(
        ULONG RelativeTo,
        PCWSTR Path,
        PRTL_QUERY_REGISTRY_TABLE QueryTable,
        PVOID Context,
        PVOID Environment)
{
  return RtlpQueryRegistryValues(RelativeTo, Path, QueryTable, (__int64)Context);
}
