/*
 * XREFs of ??1RunDlgEditAccessible@@UEAA@XZ @ 0x180111234
 * Callers:
 *     ??_ERunDlgEditAccessible@@UEAAPEAXI@Z @ 0x180111570 (--_ERunDlgEditAccessible@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissingDllAddrefFix@@@details@wil@@QEAA_NXZ @ 0x180113408 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessib.c)
 */

void __fastcall RunDlgEditAccessible::~RunDlgEditAccessible(RunDlgEditAccessible *this)
{
  *(_QWORD *)this = &RunDlgEditAccessible::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &RunDlgEditAccessible::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &RunDlgEditAccessible::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &RunDlgEditAccessible::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 8) = &RunDlgEditAccessible::`vftable'{for `IAccessibleEx'};
  *((_QWORD *)this + 9) = &RunDlgEditAccessible::`vftable'{for `IRawElementProviderSimple'};
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissingDllAddrefFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CFDAutoCompleteAccessibleMissingDllAddrefFix>::GetImpl'::`2'::impl);
  CAccessibleWrapperBase::~CAccessibleWrapperBase(this);
}
