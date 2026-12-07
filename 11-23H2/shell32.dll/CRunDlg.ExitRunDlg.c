/*
 * XREFs of ?ExitRunDlg@CRunDlg@@AEAAXH@Z
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CRunDlg::ExitRunDlg(HWND *this, int a2, __int64 a3, int *a4)
{
  INT_PTR v5; // rsi
  HWND DlgItem; // rdi
  tagCOMBOBOXINFO pcbi; // [rsp+20h] [rbp-58h] BYREF

  v5 = a2;
  if ( ((_BYTE)this[8] & 1) == 0 )
  {
    if ( *((int *)this + 15) >= 0 )
    {
      RevokeDragDrop(this[2]);
      if ( *((int *)this + 15) >= 0 )
      {
        OleUninitialize();
      }
    }
    *((_DWORD *)this + 16) |= 1u;
  }
  if ( ((_BYTE)this[7] & 0x20) == 0 )
  {
    g_bCheckRunInSep = 0;
    SetEvent(g_hCheckNow);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FHL2021SpringInputScopeOnRunDialog>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  DlgItem = GetDlgItem(this[2], 12298);
  if ( DlgItem )
  {
    memset_0(&pcbi, 0, sizeof(pcbi));
    pcbi.cbSize = 64;
    if ( GetComboBoxInfo(DlgItem, &pcbi) )
    {
      if ( pcbi.hwndItem )
      {
        SetInputScope(pcbi.hwndItem, IS_DEFAULT);
      }
    }
  }
  EndDialog(this[2], v5);
}
