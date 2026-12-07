/*
 * XREFs of ?_OnInitDlg@CColumnDlg@@AEAAXXZ
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_InitListView@CColumnDlg@@AEAAXXZ
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 */

void __fastcall CColumnDlg::_OnInitDlg(HWND *this)
{
  HWND DlgItem; // rax
  HWND v3; // rax

  CColumnDlg::_InitListView(this);
  DlgItem = GetDlgItem(this[1], 1005);
  EnableWindow(DlgItem, 1);
  v3 = GetDlgItem(this[1], 1002);
  EnableWindow(v3, 1);
  PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator((PropSheetAccAnnotation *)(this + 6), this[1]);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    CColumnDlg::AdjustDialogHeightToFitWithinMonitor(this);
  }
}
