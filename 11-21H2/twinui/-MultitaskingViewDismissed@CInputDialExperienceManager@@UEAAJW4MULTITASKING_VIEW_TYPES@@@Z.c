/*
 * XREFs of ?MultitaskingViewDismissed@CInputDialExperienceManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180272D90
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18002939C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@w.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::MultitaskingViewDismissed(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 v3; // r9

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x797u,
    "MultitaskingViewDismissed: viewType=0x%08x",
    a2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetImpl'::`2'::impl,
    0,
    v2,
    v3);
  return 0LL;
}
