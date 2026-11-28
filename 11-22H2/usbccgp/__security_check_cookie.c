/*
 * XREFs of __security_check_cookie @ 0x1C000D880
 * Callers:
 *     USBD_QueryUsbCapability @ 0x1C00079E8 (USBD_QueryUsbCapability.c)
 *     USBD_CreateHandle @ 0x1C0009590 (USBD_CreateHandle.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1C000E024 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E36C (ValidateAndPopulateEndpointPriorities.c)
 *     CheckIppUsbAltIndex @ 0x1C000EF8C (CheckIppUsbAltIndex.c)
 *     __GSHandlerCheckCommon @ 0x1C000FB1C (__GSHandlerCheckCommon.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1C002227C (wil_details_UpdateFeatureConfiguredStates.c)
 *     DispatchPdoPnp @ 0x1C0022700 (DispatchPdoPnp.c)
 *     QueryFunctionPdoID @ 0x1C0023540 (QueryFunctionPdoID.c)
 *     AllocateDeviceIFRLog @ 0x1C00247F0 (AllocateDeviceIFRLog.c)
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C002893C (USBC_QueryKseDeviceFlags.c)
 *     GetDeviceText @ 0x1C0028A90 (GetDeviceText.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C0029B5C (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x1C002C698 (GetParentNodeInfo.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C0030114 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 *     DriverEntry @ 0x1C00301F8 (DriverEntry.c)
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
