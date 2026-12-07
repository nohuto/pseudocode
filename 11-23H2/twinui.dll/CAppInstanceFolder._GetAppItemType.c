/*
 * XREFs of ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?GetAttributesOf@CAppInstanceFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?GetDetailsEx@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 */

__int64 __fastcall CAppInstanceFolder::_GetAppItemType(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rax

  v2 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
  if ( ((unsigned __int64)(v2 + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64)) != 0 )
  {
    return *(unsigned int *)(((unsigned __int64)(v2 + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64))
                           + 4);
  }
  else
  {
    return 0LL;
  }
}
