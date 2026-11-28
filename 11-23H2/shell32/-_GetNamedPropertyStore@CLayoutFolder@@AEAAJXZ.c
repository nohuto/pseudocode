/*
 * XREFs of ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x1803EFDFC
 * Callers:
 *     ?GetInputParams@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED270 (-GetInputParams@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParamCount@CLayoutFolder@@UEAAJPEAK@Z @ 0x1803ED4A0 (-GetParamCount@CLayoutFolder@@UEAAJPEAK@Z.c)
 *     ?GetParamNameAt@CLayoutFolder@@UEAAJKPEAPEAG@Z @ 0x1803ED500 (-GetParamNameAt@CLayoutFolder@@UEAAJKPEAPEAG@Z.c)
 *     ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z @ 0x1803ED5C0 (-GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ILFindLastID @ 0x1800933B0 (ILFindLastID.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803ED86C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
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
      return (unsigned int)CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList((__int64)ID, v4, v2);
    else
      return (unsigned int)-2147467259;
  }
  return v1;
}
