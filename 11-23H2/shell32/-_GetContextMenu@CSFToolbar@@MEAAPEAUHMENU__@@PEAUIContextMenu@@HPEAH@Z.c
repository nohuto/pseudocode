/*
 * XREFs of ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x180672CF0
 * Callers:
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x180680BB0 (-_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     SHPrepareMenuForDefcm @ 0x180078200 (SHPrepareMenuForDefcm.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHPrettyMenuForDefcm @ 0x180645FB0 (SHPrettyMenuForDefcm.c)
 */

HMENU __fastcall CSFToolbar::_GetContextMenu(CSFToolbar *this, struct IContextMenu *a2, int a3, unsigned int *a4)
{
  HMENU PopupMenu; // rax
  HMENU v8; // rbx
  int v9; // r15d
  int v10; // edi

  PopupMenu = CreatePopupMenu();
  v8 = PopupMenu;
  if ( PopupMenu )
  {
    v9 = SHPrepareMenuForDefcm(PopupMenu, 0, 0, *a4, 0x7FFF);
    v10 = 16;
    if ( !a3 && GetKeyState(16) < 0 )
      v10 = 272;
    ((void (__fastcall *)(struct IContextMenu *, HMENU, _QWORD, _QWORD, int, int))a2->lpVtbl->QueryContextMenu)(
      a2,
      v8,
      0LL,
      *a4,
      0x7FFF,
      v10);
    SHPrettyMenuForDefcm(v8, 0, *a4, 0x7FFF, v9);
  }
  return v8;
}
