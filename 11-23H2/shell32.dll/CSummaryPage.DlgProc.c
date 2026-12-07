/*
 * XREFs of ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_DialogDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?s_PropSheetDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_OnCommand@CSummaryPage@@AEAAXPEAUHWND__@@H0I@Z
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ
 */

__int64 __fastcall CSummaryPage::DlgProc(HWND *this, HWND a2, int a3, HWND a4, struct tagLVKEYDOWN *lParam)
{
  int v5; // edi
  int v7; // r8d
  int v8; // r8d
  __int64 v9; // r8
  __int64 v10; // r8

  v5 = 0;
  v7 = a3 - 2;
  if ( v7 )
  {
    v8 = v7 - 5;
    if ( v8 )
    {
      v9 = (unsigned int)(v8 - 71);
      if ( (_DWORD)v9 )
      {
        v10 = (unsigned int)(v9 - 194);
        if ( (_DWORD)v10 )
        {
          if ( (_DWORD)v10 == 1 )
          {
            CSummaryPage::_OnCommand((CSummaryPage *)this, a2, (unsigned __int16)a4, a4);
          }
        }
        else
        {
          CSummaryPage::_OnInitDialog((CSummaryPage *)this, a2, v10);
        }
      }
      else
      {
        return (int)CSummaryPage::_OnNotify((CSummaryPage *)this, a2, v9, lParam);
      }
    }
    else
    {
      SendMessageW(this[11], 7u, (WPARAM)a4, (LPARAM)lParam);
    }
  }
  else
  {
    CSummaryPage::_ReleaseListviewData((CSummaryPage *)this);
    SetWindowLongPtrW(a2, 16, 0LL);
  }
  return v5;
}
