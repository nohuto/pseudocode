/*
 * XREFs of ??1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ @ 0x18011CAD8
 * Callers:
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1800361D4 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CConfirmationDlgBase@@QEAA@XZ @ 0x180120E78 (--1CConfirmationDlgBase@@QEAA@XZ.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$13 @ 0x1803F40B2 (_COperationStatusService--COperationStatusService_--_1_--dtor$13.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803F4ADC (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1CConflictResolutionDlg@@UEAA@XZ @ 0x180531C6C (--1CConflictResolutionDlg@@UEAA@XZ.c)
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x180536794 (--1CManageLibraryDialog@@UEAA@XZ.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x180586B10 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180113A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 */

void __fastcall AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::~EnableTextScalingForThemedWindowHelper(
        AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *this)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    if ( *(_BYTE *)this )
      DisableTextScalingForCurrentProcess();
  }
}
