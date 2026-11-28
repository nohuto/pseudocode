/*
 * XREFs of ?get_IsApplicable@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801BCFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleAppUpsell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801BC210 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PeopleAppUpsell@@@details@wil@@QEAAX_NW4R.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleAppUpsell::get_IsApplicable(
        SystemSettings::Taskbar::TaskbarPeopleAppUpsell *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleAppUpsell>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PeopleAppUpsell>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  result = 0LL;
  *a2 = 1;
  return result;
}
