/*
 * XREFs of ?OnDestroy@IndividualConflictsDialogHWNDElement@@UEAAXXZ @ 0x180587D30
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure@@@details@wil@@QEAA_NXZ @ 0x18011EA1C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialog.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnDestroy(IndividualConflictsDialogHWNDElement *this)
{
  __int64 v2; // rcx
  char IsEnabled; // al
  __int64 v4; // rcx

  v2 = *((_QWORD *)this + 57);
  if ( v2 )
  {
    *((_QWORD *)this + 57) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure>::GetImpl'::`2'::impl);
  v4 = qword_180823730;
  if ( IsEnabled )
    v4 = 0LL;
  qword_180823730 = v4;
  DirectUI::HWNDElement::OnDestroy(this);
}
