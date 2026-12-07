/*
 * XREFs of ?GetRoot@CLayoutFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CLayoutFolder::GetRoot(CLayoutFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // rcx

  if ( *((_BYTE *)this + 2796) )
  {
    v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 350);
  }
  else
  {
    v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 6);
  }
  return SHILClone(v2, a2);
}
