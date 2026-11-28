/*
 * XREFs of __security_check_cookie @ 0x1C000D560
 * Callers:
 *     USBD_QueryUsbCapability @ 0x1C00074CC (USBD_QueryUsbCapability.c)
 *     USBD_CreateHandle @ 0x1C000B6E0 (USBD_CreateHandle.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1C000DBFC (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000DEF4 (ValidateAndPopulateEndpointPriorities.c)
 *     CheckIppUsbAltIndex @ 0x1C000EB4C (CheckIppUsbAltIndex.c)
 *     __GSHandlerCheckCommon @ 0x1C000F6EC (__GSHandlerCheckCommon.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1C00222D0 (wil_details_UpdateFeatureConfiguredStates.c)
 *     DispatchPdoPnp @ 0x1C0022750 (DispatchPdoPnp.c)
 *     QueryFunctionPdoID @ 0x1C0023550 (QueryFunctionPdoID.c)
 *     StartParentFdo @ 0x1C0025080 (StartParentFdo.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C002882C (USBC_QueryKseDeviceFlags.c)
 *     GetDeviceText @ 0x1C0028980 (GetDeviceText.c)
 *     AllocateDeviceIFRLog @ 0x1C0029BF8 (AllocateDeviceIFRLog.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C0029D70 (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x1C002C578 (GetParentNodeInfo.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C002F0BC (wil_details_PopulateInitialConfiguredFeatureStates.c)
 *     DriverEntry @ 0x1C002F1B0 (DriverEntry.c)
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
