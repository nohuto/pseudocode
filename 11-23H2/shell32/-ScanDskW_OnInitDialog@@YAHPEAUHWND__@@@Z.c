/*
 * XREFs of ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x1802AA8B0
 * Callers:
 *     ?ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802AA7F0 (-ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetFileInfoW @ 0x18002E71C (SHGetFileInfoW.c)
 *     Shell_GetImageLists @ 0x180063160 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall ScanDskW_OnInitDialog(HWND hDlg)
{
  LRESULT v2; // rbx
  HWND DlgItem; // rsi
  int v4; // ebx
  __int64 v5; // rdi
  UINT DriveTypeW; // eax
  UINT v7; // r9d
  UINT v8; // eax
  LPARAM v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  int iIcon; // [rsp+54h] [rbp-ACh]
  __int64 v12; // [rsp+58h] [rbp-A8h]
  tagRECT Rect; // [rsp+90h] [rbp-70h] BYREF
  LPARAM lParam[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v15; // [rsp+B0h] [rbp-50h]
  __int128 v16; // [rsp+C0h] [rbp-40h]
  __int64 v17; // [rsp+D0h] [rbp-30h]
  SHFILEINFOW psfi; // [rsp+E0h] [rbp-20h] BYREF
  HIMAGELIST phimlSmall; // [rsp+3A0h] [rbp+2A0h] BYREF

  v2 = SendDlgItemMessageW(hDlg, 100, 0x171u, 0LL, 0LL);
  SendMessageW(hDlg, 0x80u, 1uLL, v2);
  SendMessageW(hDlg, 0x80u, 0LL, v2);
  DlgItem = GetDlgItem(hDlg, 101);
  if ( Shell_GetImageLists(0LL, &phimlSmall) )
    SendMessageW(DlgItem, 0x1003u, 1uLL, (LPARAM)phimlSmall);
  GetClientRect(DlgItem, &Rect);
  *(_OWORD *)lParam = 0LL;
  v17 = 0LL;
  LODWORD(lParam[1]) = Rect.right;
  v15 = 0LL;
  LODWORD(lParam[0]) = 2;
  v16 = 0LL;
  SendMessageW(DlgItem, 0x1061u, 0LL, (LPARAM)lParam);
  v4 = 0;
  v5 = 0LL;
  do
  {
    PathBuildRootW((LPWSTR)&phimlSmall, v4);
    DriveTypeW = GetDriveTypeW((LPCWSTR)&phimlSmall);
    if ( DriveTypeW )
    {
      v8 = DriveTypeW - 1;
      if ( v8 )
      {
        if ( v8 - 3 >= 2 && SHGetFileInfoW((LPCWSTR)&phimlSmall, 0x10u, &psfi, v7, 0x4211u) )
        {
          memset_0(v10, 0, 0x58uLL);
          v10[0] = 0x7FFFFFFF00000007LL;
          v10[3] = (LPARAM)psfi.szDisplayName;
          iIcon = psfi.iIcon;
          v12 = v5;
          SendMessageW(DlgItem, 0x104Du, 0LL, (LPARAM)v10);
        }
      }
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 26 );
  return 1LL;
}
