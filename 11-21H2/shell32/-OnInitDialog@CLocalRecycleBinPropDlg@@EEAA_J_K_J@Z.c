/*
 * XREFs of ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x180502E80
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800C4010 (SHGetSetSettings.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x1805030FC (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 *     ?_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x180503340 (-_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1805035B0 (-_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 */

__int64 __fastcall CLocalRecycleBinPropDlg::OnInitDialog(HWND *this)
{
  BOOL v2; // edi
  _DWORD *v3; // rax
  HWND DlgItem; // rax
  HWND v5; // rax
  HWND v6; // rax
  HWND v7; // rax
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v12; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  if ( (int)CLocalRecycleBinPropDlg::_EnumerateBitBuckets((CLocalRecycleBinPropDlg *)this) >= 0
    && (v3 = this[7]) != 0LL
    && *v3 )
  {
    CLocalRecycleBinPropDlg::_InitializeListView((CLocalRecycleBinPropDlg *)this);
    CLocalRecycleBinPropDlg::_InsertItemsIntoListView((CLocalRecycleBinPropDlg *)this);
  }
  else
  {
    DlgItem = GetDlgItem(this[1], 1006);
    EnableWindow(DlgItem, 0);
    v5 = GetDlgItem(this[1], 1001);
    EnableWindow(v5, 0);
    v6 = GetDlgItem(this[1], 1000);
    EnableWindow(v6, 0);
    v7 = GetDlgItem(this[1], 1003);
    EnableWindow(v7, 0);
    v8 = GetDlgItem(this[1], 1004);
    EnableWindow(v8, 0);
  }
  v9 = GetDlgItem(this[1], 1003);
  SendMessageW(v9, 0xC5u, 7uLL, 0LL);
  SHGetSetSettings(&v12, 0x8000u, 0);
  CheckDlgButton(this[1], 1005, (unsigned __int8)(~*(_BYTE *)&v12 & 4) >> 2);
  LOBYTE(v2) = SHRestricted(REST_BITBUCKCONFIRMDELETE) == 0;
  v10 = GetDlgItem(this[1], 1005);
  EnableWindow(v10, v2);
  return 1LL;
}
