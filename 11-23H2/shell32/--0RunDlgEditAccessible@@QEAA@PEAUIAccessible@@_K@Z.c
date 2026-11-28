/*
 * XREFs of ??0RunDlgEditAccessible@@QEAA@PEAUIAccessible@@_K@Z @ 0x180112B34
 * Callers:
 *     AccessibleSubWndProc_RunDlgEditAccessible_ @ 0x180112910 (AccessibleSubWndProc_RunDlgEditAccessible_.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissingDllAddrefFix@@@details@wil@@QEAA_NXZ @ 0x180114E18 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessib.c)
 *     ??0CAccessibleWrapperBase@@QEAA@PEAUIAccessible@@@Z @ 0x1801643BC (--0CAccessibleWrapperBase@@QEAA@PEAUIAccessible@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
RunDlgEditAccessible *__fastcall RunDlgEditAccessible::RunDlgEditAccessible(
        RunDlgEditAccessible *this,
        struct IAccessible *a2,
        __int64 a3)
{
  CAccessibleWrapperBase::CAccessibleWrapperBase(this, a2);
  *(_QWORD *)this = &RunDlgEditAccessible::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &RunDlgEditAccessible::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &RunDlgEditAccessible::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &RunDlgEditAccessible::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 8) = &RunDlgEditAccessible::`vftable'{for `IAccessibleEx'};
  *((_QWORD *)this + 9) = &RunDlgEditAccessible::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 10) = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissingDllAddrefFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissingDllAddrefFix>::GetImpl'::`2'::impl);
  return this;
}
