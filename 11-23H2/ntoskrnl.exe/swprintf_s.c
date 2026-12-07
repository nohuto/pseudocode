/*
 * XREFs of swprintf_s
 * Callers:
 *     _CmCreateOrdinalInstanceKey
 *     _PnpSetPropertyWorker
 *     BcdEnumerateDisks
 *     BiAddStoreFromFile
 *     BiCreateBootEntry
 *     BiGetNtPartitionPath
 *     BiSpacesUpdatePhysicalDevicePath
 *     BiUnloadHiveByName
 *     CmpAddAcpiAliasEntry
 *     CmpCloneHwProfile
 *     CmpCreateHwProfileFriendlyName
 *     CmpMoveBiosAliasTable
 *     CmpRestampVersion
 *     CmpUpdateReorganizeRegistryValues
 *     CmSetAcpiHwProfile
 *     CreateMiniNtBootKey
 *     ExpConvertSignatureName
 *     ExpCreateOutputSIGNATURE
 *     ExpFindDiskSignature
 *     ExpGetDriveGeometry
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpTranslateEfiPath
 *     HalpExtBuildResourceIdString
 *     LocalConvertSDToStringSD_Rev1
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     PnpInitializeNotifyEntry
 *     PopPotsLogDirtyPowerTransition
 *     PopPotsLogPowerTransitionReliability
 *     RtlEthernetAddressToStringW
 *     RtlIpv4AddressToStringExW
 *     RtlIpv4AddressToStringW
 *     RtlIpv6AddressToStringExW
 *     RtlIpv6AddressToStringW
 *     RtlStringFromGUIDEx
 *     SddlpUuidToString
 *     SeGetTokenDeviceMap
 *     SepCleanupLUIDDeviceMapDirectory
 *     SiFindSystemPartition
 *     SiGetBiosSystemPartition
 *     SiGetBootDeviceName
 * Callees:
 *     vswprintf_s
 */

int swprintf_s(wchar_t *Dst, size_t SizeInWords, const wchar_t *Format, ...)
{
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, Format);
  return vswprintf_s(Dst, SizeInWords, Format, ArgList);
}
