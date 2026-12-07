/*
 * XREFs of ??1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ
 * Callers:
 *     ??1CConfirmationDlgBase@@QEAA@XZ
 *     ??1CConflictResolutionDlg@@UEAA@XZ
 *     ??1CManageLibraryDialog@@UEAA@XZ
 *     ??1COperationStatusService@@EEAA@XZ
 *     ??1CProgressDialogUI@@UEAA@XZ
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$13
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 */

void __fastcall AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::~EnableTextScalingForThemedWindowHelper(
        AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *this)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    if ( *(_BYTE *)this )
    {
      DisableTextScalingForCurrentProcess();
    }
  }
}
