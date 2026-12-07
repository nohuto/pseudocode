/*
 * XREFs of ?OnCommand@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSelectedItem@CLocalRecycleBinPropDlg@@AEAAPEAVCRecycleBinData@@XZ
 *     ?OnCommand@CBaseDlg@@MEAA_J_K_J@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLocalRecycleBinPropDlg::OnCommand(HWND *this, unsigned __int64 a2)
{
  __int64 v2; // rdi
  HWND v4; // rax
  struct CRecycleBinData *v5; // rsi
  int v6; // eax
  int v7; // edx
  int v8; // ecx
  HWND v9; // rax
  HWND DlgItem; // rax
  struct CRecycleBinData *SelectedItem; // rax
  HWND v12; // rbx
  HWND Parent; // rax
  WCHAR String[256]; // [rsp+20h] [rbp-218h] BYREF

  v2 = 0LL;
  switch ( (unsigned __int16)a2 )
  {
    case 0x3E8u:
      DlgItem = GetDlgItem(this[1], 1003);
      if ( DlgItem )
      {
        EnableWindow(DlgItem, 0);
      }
      SelectedItem = CLocalRecycleBinPropDlg::_GetSelectedItem(this);
      if ( SelectedItem )
      {
        *((_DWORD *)SelectedItem + 5) = 1;
      }
      goto LABEL_22;
    case 0x3E9u:
      v9 = GetDlgItem(this[1], 1003);
      EnableWindow(v9, 1);
      *((_DWORD *)CLocalRecycleBinPropDlg::_GetSelectedItem(this) + 5) = 0;
      goto LABEL_22;
    case 0x3EBu:
      if ( WORD1(a2) != 768 )
      {
        return v2;
      }
      v4 = GetDlgItem(this[1], 1003);
      if ( GetWindowTextW(v4, String, 256) )
      {
        v5 = CLocalRecycleBinPropDlg::_GetSelectedItem(this);
        if ( v5 )
        {
          v6 = StrToIntW(String);
          v7 = *((_DWORD *)v5 + 2);
          v8 = v7;
          if ( v6 > v7 )
          {
            v8 = v6;
          }
          if ( v8 >= *((_DWORD *)v5 + 3) )
          {
            v7 = *((_DWORD *)v5 + 3);
          }
          else if ( v6 > v7 )
          {
            v7 = v6;
          }
          *((_DWORD *)v5 + 4) = v7;
        }
      }
LABEL_22:
      v12 = this[1];
      Parent = GetParent(v12);
      SendMessageW(Parent, 0x468u, (WPARAM)v12, 0LL);
      return v2;
    case 0x3EDu:
      goto LABEL_22;
  }
  return CBaseDlg::OnCommand((CBaseDlg *)this, a2);
}
