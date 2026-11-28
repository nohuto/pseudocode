/*
 * XREFs of ?SetDropDownParent@CAutoComplete@@UEAAXPEAUHWND__@@@Z @ 0x180121550
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ @ 0x180114DDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NX.c)
 */

void __fastcall CAutoComplete::SetDropDownParent(CAutoComplete *this, HWND a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56916276>::GetImpl'::`2'::impl) )
    *((_QWORD *)this + 189) = a2;
}
