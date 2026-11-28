/*
 * XREFs of ?SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039EA44
 * Callers:
 *     SaveTopViewSettings @ 0x1803A0370 (SaveTopViewSettings.c)
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x180091ADC (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SaveChanges_ViewModeAndIconSize(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  unsigned int v3; // eax
  __int64 v4; // r8
  enum FOLDERVIEWMODE v5; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+24h] [rbp-14h] BYREF

  if ( ((int (__fastcall *)(struct IFolderView2 *, enum FOLDERVIEWMODE *, unsigned int *))a1->lpVtbl->GetViewModeAndIconSize)(
         a1,
         &v5,
         &v6) >= 0 )
  {
    v3 = LogicalViewModeFromViewMode(v5);
    (*(void (__fastcall **)(struct ITopViewDescription *, _QWORD))(v4 + 224))(a2, v3);
    (*(void (__fastcall **)(struct ITopViewDescription *, _QWORD))(*(_QWORD *)a2 + 232LL))(a2, v6);
  }
}
