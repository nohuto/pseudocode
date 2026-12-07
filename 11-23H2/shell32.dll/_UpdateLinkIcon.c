/*
 * XREFs of ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z
 * Callees:
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     __security_check_cookie
 *     memset_0
 *     SHGetFileInfoW
 */

void __fastcall _UpdateLinkIcon(struct LINKPROP_DATA *a1, HICON hIcon)
{
  UINT v3; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  if ( hIcon
    || (memset_0(&psfi, 0, sizeof(psfi)),
        SHGetFileInfoW((LPCWSTR)a1 + 38, 0, &psfi, v3, 0x100u),
        (hIcon = psfi.hIcon) != 0LL) )
  {
    ReplaceDlgIcon(*((HWND *)a1 + 2), 13057, (WPARAM)hIcon);
  }
}
