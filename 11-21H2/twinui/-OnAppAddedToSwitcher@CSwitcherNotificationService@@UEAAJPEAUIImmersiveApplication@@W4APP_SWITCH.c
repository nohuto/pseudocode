/*
 * XREFs of ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180034450
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800344AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@Q.c)
 *     ?_OnAppAddedToSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180034534 (-_OnAppAddedToSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4APP_SWIT.c)
 *     ?s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x1800345C8 (-s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FL.c)
 */

__int64 __fastcall CSwitcherNotificationService::OnAppAddedToSwitcher(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdx

  CSwitcherNotificationService::s_AddSwitcherFlag(a2, a3);
  LOBYTE(v6) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl'::`2'::impl,
    v6);
  CSwitcherNotificationService::_OnAppAddedToSwitchers(a1 - 24, a2, a3);
  return 0LL;
}
