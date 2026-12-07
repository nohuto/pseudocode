/*
 * XREFs of ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::GetCurrentInfo(struct IViewSettings **this, struct FOLDERSETTINGS *a2)
{
  UINT v4; // eax
  struct IViewSettings *v5; // rcx
  bool v6; // zf
  UINT v8; // [rsp+20h] [rbp-18h] BYREF

  a2->ViewMode = IViewSettings_GetViewMode(this[169]);
  v4 = 0;
  v5 = this[169];
  v8 = 0;
  if ( v5 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, UINT *))(*(_QWORD *)v5 + 64LL))(v5, &v8);
    v4 = v8;
  }
  v6 = a2->ViewMode == 2;
  a2->fFlags = v4;
  if ( v6 && (unsigned int)IsAppCompatModeEnabled(20LL) )
  {
    a2->ViewMode = 1;
  }
  return 0LL;
}
