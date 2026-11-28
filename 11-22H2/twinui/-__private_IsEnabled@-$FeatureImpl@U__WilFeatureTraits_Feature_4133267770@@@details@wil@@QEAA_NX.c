/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NXZ @ 0x1800C2E4C
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180014370 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180017500 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180039260 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005C360 (-UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?TabletModeToast_Initialize@@YAJXZ @ 0x18008EF6C (-TabletModeToast_Initialize@@YAJXZ.c)
 *     ?PromptUser@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D81D0 (-PromptUser@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D83DC (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803D8C70 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 *     ?Invoke@TabletModeToast@@UEAAJW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@JPEBG@Z @ 0x1803D8FF0 (-Invoke@TabletModeToast@@UEAAJW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@JPEBG@Z.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803D9120 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C2B40 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C2CFC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_4133267770>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_4133267770>::GetCachedFeatureEnabledState(a1, &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_4133267770>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
