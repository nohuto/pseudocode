/*
 * XREFs of RtlStringCbPrintfW
 * Callers:
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     BiGetPhysicalDriveName
 *     CimfsInitialize
 *     CimfsInitializeBootDisk
 *     CmpCreatePerfKeys
 *     CreateSystemRootLink
 *     EtwpAddMicroarchitecturalPmcToPmcGroup
 *     EtwpAddMicroarchitecturalPmcToRegistry
 *     EtwpCreateNtFileName
 *     EtwpEnableAutoLoggerProvider
 *     EtwpEnableBootLoggerRegistryProviders
 *     EtwpEnumerateAutologgerPath
 *     EtwpExpandFileName
 *     EtwpFindMatchingPmcRegistryGroup
 *     EtwpGenerateFileName
 *     EtwpGetAutoLoggerEventNameFilter
 *     EtwpGetAutoLoggerLevelKwFilter
 *     EtwpGetAutoLoggerProviderFilter
 *     EtwpGetSecurityDescriptorByGuid
 *     EtwpLoadMicroarchitecturalPmcs
 *     EtwpLoadMicroarchitecturalProfileGroup
 *     EtwpRealtimeCreateLogfile
 *     EtwpRemoveMicroarchitecturalPmcFromPmcGroup
 *     ExProcessorCounterSetCallback
 *     IopGetLegacyVetoListDrivers
 *     IoWMIDeviceObjectToInstanceName
 *     KiSynchCounterSetCallback
 *     KiSynchNumaCounterSetCallback
 *     LkmdTelCreateReport
 *     MfgInitSystem
 *     MiDriverLoadSucceeded
 *     PfpSourceGetPrefetchSupport
 *     PfSnGetPrefetchInstructions
 *     PfSnOpenVolumesForPrefetch
 *     PfSnOperationProcess
 *     PiBuildDeviceNodeInstancePath
 *     PiNormalizeDeviceText
 *     PipMakeGloballyUniqueId
 *     PipServiceInstanceToDeviceInstance
 *     PnpUnloadAttachedDriver
 *     PoFxRegisterDebugger
 *     PopDirectedDripsDiagCreateBlockerEntryBoolean
 *     PopDirectedDripsDiagCreateBlockerEntryULong
 *     PpmWmiRegisterInfo
 *     RamdiskStart
 *     RtlQueryImageXfgFilter
 *     SepReadAndPopulateCapes
 *     SepSetSystemPaths
 *     SiGetEfiSystemDevice
 *     SiGetEspFromFirmware
 *     VhdiGetVolumeNumber
 *     VhdiInitializeBootDisk
 *     VhdInitialize
 *     WmipIncludeStaticNames
 *     WmipInsertStaticNames
 *     WmipPrepareWnodeSI
 *     WmipSecurityMethod
 * Callees:
 *     _vsnwprintf
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  unsigned __int64 v5; // rsi
  NTSTATUS v6; // edi
  int v7; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    v5 = v3 - 1;
    v6 = 0;
    v7 = vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v7 >= 0 )
    {
      if ( v7 == v5 )
      {
LABEL_6:
        pszDest[v5] = 0;
        return v6;
      }
      if ( v7 <= v5 )
      {
        return v6;
      }
    }
    v6 = STATUS_BUFFER_OVERFLOW;
    goto LABEL_6;
  }
  v6 = STATUS_INVALID_PARAMETER;
  if ( v3 )
  {
    *pszDest = 0;
  }
  return v6;
}
