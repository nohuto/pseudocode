/*
 * XREFs of ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z
 *     Shell_MergeMenus
 */

HMENU __fastcall CMenuSFToolbar::_GetContextMenu(
        CMenuSFToolbar *this,
        struct IContextMenu *a2,
        int a3,
        unsigned int *a4)
{
  HMENU ContextMenu; // rdi
  HMENU v8; // rbx
  UINT MenuIndexForCanonicalVerb; // eax

  ++*a4;
  ContextMenu = CSFToolbar::_GetContextMenu(this, a2, a3, a4);
  if ( !a3 )
  {
    v8 = (HMENU)SHLoadMenuPopup((__int64)g_hinst, 501LL);
    MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(ContextMenu, a2, *a4, L"properties");
    if ( MenuIndexForCanonicalVerb == -1 )
    {
      MenuIndexForCanonicalVerb = GetMenuItemCount(ContextMenu);
    }
    Shell_MergeMenus(ContextMenu, v8, MenuIndexForCanonicalVerb, 0, 0x7FFFu, 0);
    DestroyMenu(v8);
  }
  return ContextMenu;
}
