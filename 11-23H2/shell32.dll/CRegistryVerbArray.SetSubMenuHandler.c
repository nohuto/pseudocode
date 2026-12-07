/*
 * XREFs of ?SetSubMenuHandler@CRegistryVerbArray@@QEAAXHPEAUIContextMenu@@@Z
 * Callers:
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z
 * Callees:
 *     DSA_GetItemPtr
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
