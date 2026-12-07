/*
 * XREFs of RtlQueryRegistryValuesEx
 * Callers:
 *     CarReadRegistry
 *     CmIsLastKnownGoodBoot
 *     DifRtlQueryRegistryValuesExWrapper
 *     DifRtlQueryRegistryValuesWrapper
 *     EtwpGetCurrentSiloMaxLoggers
 *     EtwpQueryPartitionRegistryInformation
 *     EtwpQuerySiloRegistrySettings
 *     EtwpReadConfigParameters
 *     FsRtlOpenFileSystemRegistryKeyFromFsGuid
 *     IopInitCrashDumpDuringSysInit
 *     RtlCheckPortableOperatingSystem
 *     RtlpEtcGetDwordFromRegistry
 *     RtlpFindRegTziForCurrentYear
 *     SmGlobalsStart
 *     sub_14060A908
 *     VhdAutoAttachVirtualDisks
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
  return RtlpQueryRegistryValues(RelativeTo, Path, QueryTable, (__int64)Context);
}
