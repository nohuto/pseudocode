/*
 * XREFs of ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z @ 0x1804E8088
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x1804E7E7C (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 */

void __fastcall CRegistryVerbArray::SetSite(struct _DSA **this, struct IUnknown *a2)
{
  int i; // ebx
  struct _DSA *v5; // rcx
  int v6; // eax
  IUnknown **ItemPtr; // rax
  IUnknown **v8; // rbp

  for ( i = 0; ; ++i )
  {
    v5 = *this;
    v6 = *this ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    ItemPtr = (IUnknown **)DSA_GetItemPtr(v5, i);
    v8 = ItemPtr;
    if ( ItemPtr )
    {
      IUnknown_SetSite(ItemPtr[18], a2);
      IUnknown_SetSite(v8[22], a2);
    }
  }
  this[2] = (struct _DSA *)a2;
}
