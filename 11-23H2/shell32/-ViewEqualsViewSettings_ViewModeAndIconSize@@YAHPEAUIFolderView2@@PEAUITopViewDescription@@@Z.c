/*
 * XREFs of ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039ED78
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039E8D4 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800A8864 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewEqualsViewSettings_ViewModeAndIconSize(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  enum FOLDERVIEWMODE v7; // [rsp+24h] [rbp-24h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+2Ch] [rbp-1Ch] BYREF

  v3 = 1;
  if ( ((int (__fastcall *)(struct IFolderView2 *, enum FOLDERVIEWMODE *, int *))a1->lpVtbl->GetViewModeAndIconSize)(
         a1,
         &v7,
         &v9) >= 0 )
  {
    v4 = *(_QWORD *)a2;
    v6 = 3;
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, int *))(v4 + 40))(a2, &v6) < 0
      || (unsigned int)LogicalViewModeFromViewMode(v7) == v6 )
    {
      if ( v6 == 3 && (*(int (__fastcall **)(struct ITopViewDescription *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v8) >= 0 )
        return v9 == v8;
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
