/*
 * XREFs of ?SetSubMenuHandler@CRegistryVerbArray@@QEAAXHPEAUIContextMenu@@@Z @ 0x18058298C
 * Callers:
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x180067FC4 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 */

void __fastcall CRegistryVerbArray::SetSubMenuHandler(HDSA *this, int a2, IUnknown *a3)
{
  IUnknown **ItemPtr; // rax
  IUnknown **v5; // rbx

  ItemPtr = (IUnknown **)DSA_GetItemPtr(*this, a2);
  if ( ItemPtr )
  {
    v5 = ItemPtr + 22;
    IUnknown_SetSite(ItemPtr[22], 0LL);
    IUnknown_Set(v5, a3);
  }
}
