/*
 * XREFs of ?AdjustDlgCaptionForFlags@@YAXPEAUHWND__@@I@Z @ 0x1802EF5C0
 * Callers:
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x1802F12B4 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802F290C (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall AdjustDlgCaptionForFlags(HWND hWnd, __int16 a2)
{
  UINT v3; // edx
  WCHAR Buffer[80]; // [rsp+20h] [rbp-B8h] BYREF

  if ( (a2 & 0x1000) != 0 )
  {
    v3 = 9232;
  }
  else if ( (a2 & 0x2000) != 0 )
  {
    v3 = 9233;
  }
  else
  {
    if ( (a2 & 0x4000) == 0 )
      return;
    v3 = 9234;
  }
  LoadStringW(g_hinst, v3, Buffer, 80);
  SetWindowTextW(hWnd, Buffer);
}
