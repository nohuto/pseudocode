/*
 * XREFs of __security_check_cookie
 * Callers:
 *     ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z
 *     __GSHandlerCheckCommon
 *     McTemplateU0zzzzztzzzzdz_EventWriteTransfer
 *     TelGetRegionalSettingsValue
 *     TelIsOsInProcessorMode
 *     TelpReadOfflineOsPolicySetting
 *     TelpReadOfflineSoftwareRegistryDword
 *     TelpReadOfflineSoftwareRegistryString
 *     TelpReadUsersPolicySetting
 *     TelSetLocalTelemetrySetting
 * Callees:
 *     __report_gsfailure
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
  {
ReportFailure:
    _report_gsfailure(StackCookie);
  }
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
