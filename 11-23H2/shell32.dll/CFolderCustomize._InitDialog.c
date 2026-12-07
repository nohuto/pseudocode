/*
 * XREFs of ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_HideIconSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_HideThumbnailSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_SetRecurseBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     SHGetUIObjectFromFullPIDL
 */

void __fastcall CFolderCustomize::_InitDialog(LPCITEMIDLIST *this, HWND a2)
{
  HWND DlgItem; // rsi
  HWND v5; // rax
  HWND v6; // rdx
  CFolderCustomize *v7; // rcx
  CFolderCustomize *v8; // rcx

  DlgItem = GetDlgItem(a2, 14176);
  if ( DlgItem )
  {
    v5 = GetDlgItem(a2, 14176);
    CFolderCustomize::_FillTemplateComboBox(this, v5);
    EnableWindow(DlgItem, 1);
    if ( (unsigned int)CFolderCustomize::_ShouldEnableChangeOfThumbnail(this) )
    {
      CFolderCustomize::_SetThumbnail((CFolderCustomize *)this, v6);
    }
    else
    {
      CFolderCustomize::_HideThumbnailSection(v7, a2);
    }
    if ( this[7]
      || (SHGetUIObjectFromFullPIDL(this[3], 0LL, (__int64)&GUID_7e23d323_36d6_4eb2_a654_387832868ea3, this + 7), this[7]) )
    {
      CFolderCustomize::_CreateFolderIcon(this, a2);
    }
    else
    {
      CFolderCustomize::_HideIconSection(v8, a2);
    }
    CFolderCustomize::_SetRecurseBox((CFolderCustomize *)this, a2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
    {
      PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator((PropSheetAccAnnotation *)(this + 140), a2);
    }
  }
}
