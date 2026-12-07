/*
 * XREFs of ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnregisterWilFeatureConfigurationChange@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?FailFastInLoaderCallout@details@wil@@YAXXZ
 *     ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z
 *     ?RtlDisownModuleHeapAllocation@details@wil@@YAJPEAX0@Z
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ
 *     ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z
 *     wil_details_NtQueryWnfStateData
 *     wil_details_NtUpdateWnfStateData
 *     wil_details_RtlRegisterFeatureConfigurationChangeNotification
 *     wil_RtlStagingConfig_QueryFeatureState
 *     wil_RtlStagingConfig_RecordFeatureUsage
 * Callees:
 *     <none>
 */

HINSTANCE wil_details_GetNtDllModuleHandle(void)
{
  HINSTANCE result; // rax

  result = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = result;
  }
  return result;
}
