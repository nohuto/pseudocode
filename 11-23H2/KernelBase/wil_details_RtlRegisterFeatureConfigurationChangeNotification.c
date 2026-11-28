/*
 * XREFs of wil_details_RtlRegisterFeatureConfigurationChangeNotification @ 0x1800B6960
 * Callers:
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800847A8 (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 *     wil_InitializeFeatureStaging @ 0x1800B63EC (wil_InitializeFeatureStaging.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x180011B28 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_RtlRegisterFeatureConfigurationChangeNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  NTSTATUS (__cdecl *RtlRegisterFeatureConfigurationChangeNotification)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION); // rax
  HMODULE NtDllModuleHandle; // rax

  RtlRegisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))RtlRegisterFeatureConfigurationChangeNotification)(
             a1,
             a2,
             0LL,
             a4);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  RtlRegisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))GetProcAddress(NtDllModuleHandle, "RtlRegisterFeatureConfigurationChangeNotification");
  g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification = (__int64)RtlRegisterFeatureConfigurationChangeNotification;
  if ( RtlRegisterFeatureConfigurationChangeNotification )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))RtlRegisterFeatureConfigurationChangeNotification)(
             a1,
             a2,
             0LL,
             a4);
  else
    return 3221225785LL;
}
