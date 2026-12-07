/*
 * XREFs of ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnAppAddedToSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z
 */

__int64 __fastcall CSwitcherNotificationService::OnAppAddedToSwitcher(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 v6; // r8
  int *v7; // r9

  CSwitcherNotificationService::s_AddSwitcherFlag(a2, a3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl'::`2'::impl,
    1u,
    v6,
    v7);
  CSwitcherNotificationService::_OnAppAddedToSwitchers(a1 - 24, (__int64)a2, a3);
  return 0LL;
}
