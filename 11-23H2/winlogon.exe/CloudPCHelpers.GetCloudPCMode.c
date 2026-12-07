/*
 * XREFs of ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 * Callers:
 *     ?IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 */

__int64 CloudPCHelpers::GetCloudPCMode()
{
  __int64 v0; // rdx
  CloudPCHelpers *v1; // rcx
  __int64 v2; // r8
  int *v3; // r9
  int PolicyInt; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl)
    && CloudPCHelpers::IsPhysicalDeviceAccessConfigured(v1, v0, v2, v3) )
  {
    return 0LL;
  }
  v7 = 0;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"CloudDesktop", (__int64)L"BootToCloudMode", (__int64)&v7);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      188LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
      (const char *)(unsigned int)PolicyInt);
  }
  return v7;
}
