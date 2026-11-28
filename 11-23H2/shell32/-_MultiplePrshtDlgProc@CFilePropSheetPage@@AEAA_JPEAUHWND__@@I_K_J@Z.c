/*
 * XREFs of ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180479534
 * Callers:
 *     ?s_MultiplePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801C5960 (-s_MultiplePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1801150BC (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180115264 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x180469A40 (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180469C54 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x180479940 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x18047A43C (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     SHFusionDialogBoxParam @ 0x18068C210 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CFilePropSheetPage::_MultiplePrshtDlgProc(HWND *this, HWND a2, int a3, int a4, __int64 a5)
{
  __int16 v5; // esi^2
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  _QWORD *v11; // rax
  HWND v13; // rcx
  UINT v14; // eax
  HWND v15; // rcx
  int v16; // eax
  HWND v17; // rcx
  __int64 v18; // rsi

  v5 = HIWORD(a4);
  v7 = a3 - 2;
  if ( !v7 )
  {
    CFilePropSheetPage::_FreeDlgDependentInfo((CFilePropSheetPage *)this);
    PropSheetAccAnnotation::ClearAllHwndAccProperties((PropSheetAccAnnotation *)(this + 182));
    return 1LL;
  }
  v8 = v7 - 76;
  if ( v8 )
  {
    v9 = v8 - 194;
    if ( !v9 )
    {
      v11 = this[161];
      this[2] = a2;
      *v11 = a2;
      this[171] = GetParent(this[2]);
      CFilePropSheetPage::_InitMultiplePrsht((CFilePropSheetPage *)this);
      PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator((PropSheetAccAnnotation *)(this + 182), this[2]);
      return 1LL;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      if ( ((unsigned __int16)a4 == 13075
         || (unsigned __int16)a4 == 13076
         || (unsigned __int16)a4 == 13077
         || (unsigned __int16)a4 == 13154
         && SHFusionDialogBoxParam(
              g_hinst,
              (LPCWSTR)((*((_DWORD *)this + 325) != 0) + 1054LL),
              this[2],
              (DLGPROC)CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
              (LPARAM)this))
        && !v5 )
      {
        SendMessageW(this[171], 0x468u, (WPARAM)this[2], 0LL);
      }
      return 1LL;
    }
    if ( v10 == 2 )
    {
      CFilePropSheetPage::_UpdateSizeCount((CFilePropSheetPage *)this);
      return 1LL;
    }
    return 0LL;
  }
  if ( *(_DWORD *)(a5 + 16) != -202 )
    return 0LL;
  v13 = this[171];
  if ( v13 )
    EnableWindow(v13, 0);
  v14 = IsDlgButtonChecked(this[2], 13075);
  v15 = this[2];
  *((_DWORD *)this + 333) = v14;
  *((_DWORD *)this + 334) = IsDlgButtonChecked(v15, 13076);
  if ( !*((_BYTE *)this + 42) )
    *((_DWORD *)this + 335) = IsDlgButtonChecked(this[2], 13077);
  v16 = CFilePropSheetPage::_RunWorker(
          (CFilePropSheetPage *)this,
          (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplyMultipleThreadProc);
  v17 = this[171];
  v18 = v16;
  if ( v17 )
    EnableWindow(v17, 1);
  return v18;
}
