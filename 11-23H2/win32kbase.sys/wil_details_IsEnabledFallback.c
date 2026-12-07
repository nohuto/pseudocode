/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1474291000__private_IsEnabledFallback
 *     Feature_1488445754__private_IsEnabledFallback
 *     Feature_1751583034__private_IsEnabledFallback
 *     Feature_Backport_DisableTouchpadAAPAPI__private_IsEnabledFallback
 *     Feature_Backport_FixGetRawPointerDeviceData__private_IsEnabledFallback
 *     Feature_Backport_PowerWatchdogTimeoutUserCritFix__private_IsEnabledFallback
 *     Feature_BackportGetActiveWindowInUserMode__private_IsEnabledFallback
 *     Feature_BackportReverseMouseWheelDirection__private_IsEnabledFallback
 *     Feature_ClipboardCredentialMonitor__private_IsEnabledFallback
 *     Feature_DcompK_MarshalerReleaseFix__private_IsEnabledFallback
 *     Feature_EndInertiaOnKeyPress__private_IsEnabledFallback
 *     Feature_FocusEndpointInitialization__private_IsEnabledFallback
 *     Feature_IMRespectWTDToggle__private_IsEnabledFallback
 *     Feature_MitInputInteropMessageAllocationFailed__private_IsEnabledFallback
 *     Feature_Ni_FixCitInputDelegationAV__private_IsEnabledFallback
 *     Feature_Servicing_GDI_GlobalsOptimization__private_IsEnabledFallback
 *     Feature_Servicing_ImpRpcAsyncInit__private_IsEnabledFallback
 *     Feature_WebThreatDefenseToggle__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
