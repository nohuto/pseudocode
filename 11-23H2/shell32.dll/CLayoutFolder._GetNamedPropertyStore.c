/*
 * XREFs of ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ
 * Callers:
 *     ?GetInputParams@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetParamCount@CLayoutFolder@@UEAAJPEAK@Z
 *     ?GetParamNameAt@CLayoutFolder@@UEAAJKPEAPEAG@Z
 *     ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ILFindLastID
 */

__int64 __fastcall CLayoutFolder::_GetNamedPropertyStore(LPCITEMIDLIST *this)
{
  unsigned int v1; // ebx
  _QWORD *v2; // rdi
  LPITEMIDLIST ID; // rax
  __int64 v4; // rdx

  v1 = 0;
  v2 = this + 358;
  if ( !this[358] )
  {
    ID = ILFindLastID(this[13]);
    if ( ID )
    {
      return (unsigned int)CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList(&ID->mkid.cb, v4, v2);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v1;
}
