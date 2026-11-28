/*
 * XREFs of ?OnCommand@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x18059B0A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CLocalRecycleBinPropDlg@@AEAAPEAVCRecycleBinData@@XZ @ 0x18059B6AC (-_GetSelectedItem@CLocalRecycleBinPropDlg@@AEAAPEAVCRecycleBinData@@XZ.c)
 *     ?OnCommand@CBaseDlg@@MEAA_J_K_J@Z @ 0x1805C8B20 (-OnCommand@CBaseDlg@@MEAA_J_K_J@Z.c)
 */

__int64 __fastcall CLocalRecycleBinPropDlg::OnCommand(HWND *this, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  HWND v5; // rax
  struct CRecycleBinData *v6; // rsi
  int v7; // eax
  int v8; // edx
  int v9; // ecx
  HWND v10; // rax
  HWND DlgItem; // rax
  struct CRecycleBinData *SelectedItem; // rax
  HWND v13; // rbx
  HWND Parent; // rax
  WCHAR String[256]; // [rsp+20h] [rbp-218h] BYREF

  v3 = 0LL;
  switch ( (unsigned __int16)a2 )
  {
    case 0x3E8u:
      DlgItem = GetDlgItem(this[1], 1003);
      if ( DlgItem )
        EnableWindow(DlgItem, 0);
      SelectedItem = CLocalRecycleBinPropDlg::_GetSelectedItem((CLocalRecycleBinPropDlg *)this);
      if ( SelectedItem )
        *((_DWORD *)SelectedItem + 5) = 1;
      goto LABEL_22;
    case 0x3E9u:
      v10 = GetDlgItem(this[1], 1003);
      EnableWindow(v10, 1);
      *((_DWORD *)CLocalRecycleBinPropDlg::_GetSelectedItem((CLocalRecycleBinPropDlg *)this) + 5) = 0;
      goto LABEL_22;
    case 0x3EBu:
      if ( WORD1(a2) != 768 )
        return v3;
      v5 = GetDlgItem(this[1], 1003);
      if ( GetWindowTextW(v5, String, 256) )
      {
        v6 = CLocalRecycleBinPropDlg::_GetSelectedItem((CLocalRecycleBinPropDlg *)this);
        if ( v6 )
        {
          v7 = StrToIntW(String);
          v8 = *((_DWORD *)v6 + 2);
          v9 = v8;
          if ( v7 > v8 )
            v9 = v7;
          if ( v9 >= *((_DWORD *)v6 + 3) )
          {
            v8 = *((_DWORD *)v6 + 3);
          }
          else if ( v7 > v8 )
          {
            v8 = v7;
          }
          *((_DWORD *)v6 + 4) = v8;
        }
      }
LABEL_22:
      v13 = this[1];
      Parent = GetParent(v13);
      SendMessageW(Parent, 0x468u, (WPARAM)v13, 0LL);
      return v3;
    case 0x3EDu:
      goto LABEL_22;
  }
  return CBaseDlg::OnCommand((CBaseDlg *)this, a2, a3);
}
