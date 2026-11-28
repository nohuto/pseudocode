/*
 * XREFs of ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1400366B0
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x14002E54C (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x140036650 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x140046000 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x14004612C (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     wil_details_NtQueryWnfStateData @ 0x140046248 (wil_details_NtQueryWnfStateData.c)
 *     wil_details_NtUpdateWnfStateData @ 0x1400462DC (wil_details_NtUpdateWnfStateData.c)
 *     wil_details_RtlRegisterFeatureConfigurationChangeNotification @ 0x1400464CC (wil_details_RtlRegisterFeatureConfigurationChangeNotification.c)
 *     ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z @ 0x140077600 (-FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z.c)
 *     ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z @ 0x140078840 (-RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z.c)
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
