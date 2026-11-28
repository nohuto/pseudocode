/*
 * XREFs of SHShellFolderView_Message @ 0x180387260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FolderViewFromBrowserWindow@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180386CAC (-_FolderViewFromBrowserWindow@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z @ 0x180386D90 (-_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
LRESULT __stdcall SHShellFolderView_Message(HWND hwndMain, UINT uMsg, LPARAM lParam)
{
  LRESULT v5; // rbx
  struct IShellFolderView *v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( (int)_FolderViewFromBrowserWindow(hwndMain, *(const struct _GUID **)&uMsg, (void **)&v7) >= 0 )
  {
    v5 = _ShellFolderViewMessage(v7, uMsg, (_QWORD *)lParam);
    ((void (__fastcall *)(struct IShellFolderView *))v7->lpVtbl->ArrangeGrid)(v7);
  }
  return v5;
}
