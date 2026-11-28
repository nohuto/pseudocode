/*
 * XREFs of ?ExitRunDlg@CRunDlg@@AEAAXH@Z @ 0x18031AE64
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18031CB70 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18031CAC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog@@@deta.c)
 */

void __fastcall CRunDlg::ExitRunDlg(HWND *this, __int64 a2)
{
  INT_PTR v3; // rsi
  HWND DlgItem; // rdi
  tagCOMBOBOXINFO pcbi; // [rsp+20h] [rbp-58h] BYREF

  v3 = (int)a2;
  if ( ((_BYTE)this[8] & 1) == 0 )
  {
    if ( *((int *)this + 15) >= 0 )
    {
      RevokeDragDrop(this[2]);
      if ( *((int *)this + 15) >= 0 )
        OleUninitialize();
    }
    *((_DWORD *)this + 16) |= 1u;
  }
  if ( ((_BYTE)this[7] & 0x20) == 0 )
  {
    g_bCheckRunInSep = 0;
    SetEvent(g_hCheckNow);
  }
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog>::GetImpl'::`2'::impl,
    a2);
  DlgItem = GetDlgItem(this[2], 12298);
  if ( DlgItem )
  {
    memset_0(&pcbi, 0, sizeof(pcbi));
    pcbi.cbSize = 64;
    if ( GetComboBoxInfo(DlgItem, &pcbi) )
    {
      if ( pcbi.hwndItem )
        SetInputScope(pcbi.hwndItem, IS_DEFAULT);
    }
  }
  EndDialog(this[2], v3);
}
