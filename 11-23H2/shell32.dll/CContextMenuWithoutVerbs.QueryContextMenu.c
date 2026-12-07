/*
 * XREFs of ?QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z
 *     ?QueryContextMenu@CContextMenuForwarder@@UEAAJPEAUHMENU__@@IIII@Z
 */

__int64 __fastcall CContextMenuWithoutVerbs::QueryContextMenu(
        struct IContextMenu **this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4)
{
  int ContextMenu; // ebp
  const WCHAR *i; // rbx
  UINT MenuIndexForCanonicalVerb; // eax

  ContextMenu = CContextMenuForwarder::QueryContextMenu((CContextMenuForwarder *)this, a2, a3);
  if ( ContextMenu >= 0 )
  {
    for ( i = (const WCHAR *)this[17]; *i; i += lstrlenW(i) + 1 )
    {
      MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(a2, this[10], a4, i);
      if ( MenuIndexForCanonicalVerb != -1 )
      {
        DeleteMenu(a2, MenuIndexForCanonicalVerb, 0x400u);
      }
    }
  }
  return (unsigned int)ContextMenu;
}
