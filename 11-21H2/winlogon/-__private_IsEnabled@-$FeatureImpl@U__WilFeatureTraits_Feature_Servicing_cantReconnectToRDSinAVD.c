/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix@@@details@wil@@QEAA_NXZ @ 0x14003FB00
 * Callers:
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077CA0 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14003F8CC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_cantReconnectT.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14003FA7C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  unsigned __int8 v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix>::GetCachedFeatureEnabledState(
    a1,
    &v6);
  v2 = (v6 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix>::ReportUsage(
    a1,
    v2,
    v3,
    v4);
  return v2;
}
