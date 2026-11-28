/*
 * XREFs of __security_check_cookie @ 0x1C000DAD0
 * Callers:
 *     USBD_QueryUsbCapability @ 0x1C0007A78 (USBD_QueryUsbCapability.c)
 *     USBD_CreateHandle @ 0x1C00097E0 (USBD_CreateHandle.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1C000DFBC (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E978 (ValidateAndPopulateEndpointPriorities.c)
 *     CheckIppUsbAltIndex @ 0x1C000F598 (CheckIppUsbAltIndex.c)
 *     __GSHandlerCheckCommon @ 0x1C001017C (__GSHandlerCheckCommon.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1C002327C (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1C0023330 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     DispatchPdoPnp @ 0x1C00237C0 (DispatchPdoPnp.c)
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 *     AllocateDeviceIFRLog @ 0x1C00258B0 (AllocateDeviceIFRLog.c)
 *     StartParentFdo @ 0x1C0026FD0 (StartParentFdo.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C0029A6C (USBC_QueryKseDeviceFlags.c)
 *     GetDeviceText @ 0x1C0029BC0 (GetDeviceText.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C002AC8C (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x1C002DA88 (GetParentNodeInfo.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C0031114 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 *     DriverEntry @ 0x1C00311F8 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
