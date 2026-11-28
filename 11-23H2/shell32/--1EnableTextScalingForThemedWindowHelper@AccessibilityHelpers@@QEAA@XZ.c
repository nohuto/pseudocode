/*
 * XREFs of ??1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ @ 0x18011DFA8
 * Callers:
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1800325A4 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CConfirmationDlgBase@@QEAA@XZ @ 0x1801224D8 (--1CConfirmationDlgBase@@QEAA@XZ.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$13 @ 0x1803F3892 (_COperationStatusService--COperationStatusService_--_1_--dtor$13.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803F42BC (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1CConflictResolutionDlg@@UEAA@XZ @ 0x1805315CC (--1CConflictResolutionDlg@@UEAA@XZ.c)
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1805360F4 (--1CManageLibraryDialog@@UEAA@XZ.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x180586230 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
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
