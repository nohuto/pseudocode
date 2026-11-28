/*
 * XREFs of ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x1801CA758
 * Callers:
 *     ?CompareIDs@CFolderShortcut@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801CA2C0 (-CompareIDs@CFolderShortcut@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C4340 (-BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 *     ?CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C45D0 (-CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumObjects@CFolderShortcut@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1804C4670 (-EnumObjects@CFolderShortcut@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetAttributesOf@CFolderShortcut@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1804C49C0 (-GetAttributesOf@CFolderShortcut@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDisplayNameOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804C4FE0 (-GetDisplayNameOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetFrameOptions@CFolderShortcut@@UEAAJKPEAK@Z @ 0x1804C5160 (-GetFrameOptions@CFolderShortcut@@UEAAJKPEAK@Z.c)
 *     ?GetOverlayIconIndex@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1804C55F0 (-GetOverlayIconIndex@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1804C56C0 (-GetOverlayIndex@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetUIObjectOf@CFolderShortcut@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804C5C50 (-GetUIObjectOf@CFolderShortcut@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@.c)
 *     ?ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804C6310 (-ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_REL.c)
 *     ?SetNameOf@CFolderShortcut@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1804C6BE0 (-SetNameOf@CFolderShortcut@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 *     ?SetWrapperFolderWeakReference@CFolderShortcut@@UEAAJPEAUIShellFolder2@@@Z @ 0x1804C6F90 (-SetWrapperFolderWeakReference@CFolderShortcut@@UEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x1804C7340 (-_GetFolder2@CFolderShortcut@@AEAAJXZ.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C747C (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     Pidl_Set @ 0x1800DF1D8 (Pidl_Set.c)
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x1804C7054 (-_BindFolder@CFolderShortcut@@AEAAJH@Z.c)
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ @ 0x1804C7280 (-_ClearTargetFolder@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::_GetFolder(struct IUnknown *this, int a2)
{
  __int64 result; // rax
  struct IUnknown *v4; // rbx
  int v5; // edx

  result = 0LL;
  v4 = this;
  if ( a2 )
  {
    if ( LODWORD(this[26].lpVtbl) )
      return this[20].lpVtbl == 0LL ? 0x80004005 : 0;
    LODWORD(this[26].lpVtbl) = 1;
    CFolderShortcut::_ClearTargetFolder((CFolderShortcut *)this);
    Pidl_Set((volatile __int64 *)&v4[18], 0LL);
    v5 = a2;
    this = v4;
  }
  else
  {
    if ( this[20].lpVtbl )
      return result;
    v5 = 0;
  }
  return CFolderShortcut::_BindFolder(this, v5);
}
