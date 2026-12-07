/*
 * XREFs of RtlTimeToTimeFields
 * Callers:
 *     _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 *     CmpUpdateReorganizeRegistryValues
 *     ExInitializeUtcTimeZoneBias
 *     ExpKernelExpirationDateCacheProvider
 *     ExpRefreshSystemTime
 *     ExpRefreshTimeZoneInformation
 *     ExpSetSystemTime
 *     HaliSetWakeAlarm
 *     HalpUtcTimeToAcpiRealTime
 *     HdlspProcessDumpCommand
 *     IopCopyBootLogRegistryToFile
 *     NtSetSystemTime
 *     Phase1InitializationDiscard
 *     PiDevCfgBuildDriverConfigurationId
 *     PiDevCfgLogDeviceConfigured
 *     RtlCutoverTimeToSystemTime
 * Callees:
 *     RtlpTimeToTimeFields
 */

void __stdcall RtlTimeToTimeFields(PLARGE_INTEGER Time, PTIME_FIELDS TimeFields)
{
  LARGE_INTEGER v2; // r8

  RtlpTimeToTimeFields(Time, TimeFields, v2);
}
