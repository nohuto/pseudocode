/*
 * XREFs of ?AdjustDlgCaptionForFlags@@YAXPEAUHWND__@@I@Z
 * Callers:
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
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
    {
      return;
    }
    v3 = 9234;
  }
  LoadStringW(g_hinst, v3, Buffer, 80);
  SetWindowTextW(hWnd, Buffer);
}
