/*
 * XREFs of ?GetRoot@CLayoutFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180366DD0
 * Callers:
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x18036988C (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::GetRoot(CLayoutFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // rcx

  if ( *((_BYTE *)this + 2796) )
    v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 350);
  else
    v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 6);
  return SHILClone(v2, a2);
}
