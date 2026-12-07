/*
 * XREFs of ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 * Callers:
 *     ?FailFastInLoaderCallout@details@wil@@YAXXZ
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ
 *     ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 *     ?WilInternalTelAssertUM@details@wil@@YAXPEBDPEBX@Z
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__
 *     wil_details_NtQueryWnfStateData
 *     wil_details_NtUpdateWnfStateData
 *     wil_QueryFeatureState
 *     wil_RtlStagingConfig_RecordFeatureUsage
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ
 */

__int64 (*__fastcall wil_details_GetNtDllProcedureAddress(const char *a1))(void)
{
  HMODULE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  return (__int64 (*)(void))GetProcAddress(NtDllModuleHandle, a1);
}
