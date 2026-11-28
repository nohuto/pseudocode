/*
 * XREFs of ?get_IsApplicable@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801BCFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBarCapacitySetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801BC298 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBarCapacitySetting@@@details@wil@@Q.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::get_IsApplicable(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBarCapacitySetting>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PeopleBarCapacitySetting>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  result = 0LL;
  *a2 = 1;
  return result;
}
