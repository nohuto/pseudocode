/*
 * XREFs of ?_OnInitDlg@CColumnDlg@@AEAAXXZ @ 0x1805596D8
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x180558B3C (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180113854 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180113A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x180126CC8 (-AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ.c)
 *     ?_InitListView@CColumnDlg@@AEAAXXZ @ 0x180558FB0 (-_InitListView@CColumnDlg@@AEAAXXZ.c)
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
    CColumnDlg::AdjustDialogHeightToFitWithinMonitor(this);
}
