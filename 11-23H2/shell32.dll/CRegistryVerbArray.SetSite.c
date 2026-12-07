/*
 * XREFs of ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z
 * Callees:
 *     DSA_GetItemPtr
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
    {
      break;
    }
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
