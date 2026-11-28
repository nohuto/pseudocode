/*
 * XREFs of ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x1800DAD20
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D50C8 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
    a2->ViewMode = 1;
  return 0LL;
}
