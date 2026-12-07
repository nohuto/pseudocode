/*
 * XREFs of ?_OnCommand@CSummaryPage@@AEAAXPEAUHWND__@@H0I@Z
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ
 *     ?_SelectAll@CSummaryPage@@AEAAXXZ
 */

void __fastcall CSummaryPage::_OnCommand(CSummaryPage *this, HWND a2, int a3, HWND a4)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  INT_PTR v9; // rdx

  v5 = a3 - 1;
  if ( !v5 )
  {
    CSummaryPage::_RemoveProperties(this);
    v9 = 1LL;
    goto LABEL_10;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = 2LL;
LABEL_10:
    EndDialog(a2, v9);
    return;
  }
  v7 = v6 - 271;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( !v8 || v8 == 2 )
    {
      CSummaryPage::_EnableControls(this, a2);
    }
  }
  else
  {
    CSummaryPage::_SelectAll(this);
  }
}
