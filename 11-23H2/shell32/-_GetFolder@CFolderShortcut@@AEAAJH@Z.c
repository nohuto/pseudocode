/*
 * XREFs of ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x1801CABC8
 * Callers:
 *     ?CompareIDs@CFolderShortcut@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801CA730 (-CompareIDs@CFolderShortcut@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C3CB0 (-BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 *     ?CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C3F40 (-CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumObjects@CFolderShortcut@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1804C3FE0 (-EnumObjects@CFolderShortcut@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetAttributesOf@CFolderShortcut@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1804C4330 (-GetAttributesOf@CFolderShortcut@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDisplayNameOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804C4950 (-GetDisplayNameOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetFrameOptions@CFolderShortcut@@UEAAJKPEAK@Z @ 0x1804C4AD0 (-GetFrameOptions@CFolderShortcut@@UEAAJKPEAK@Z.c)
 *     ?GetOverlayIconIndex@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1804C4F60 (-GetOverlayIconIndex@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1804C5030 (-GetOverlayIndex@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetUIObjectOf@CFolderShortcut@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804C55C0 (-GetUIObjectOf@CFolderShortcut@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@.c)
 *     ?ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804C5C80 (-ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_REL.c)
 *     ?SetNameOf@CFolderShortcut@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1804C6550 (-SetNameOf@CFolderShortcut@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 *     ?SetWrapperFolderWeakReference@CFolderShortcut@@UEAAJPEAUIShellFolder2@@@Z @ 0x1804C6900 (-SetWrapperFolderWeakReference@CFolderShortcut@@UEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x1804C6CB0 (-_GetFolder2@CFolderShortcut@@AEAAJXZ.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C6DEC (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     Pidl_Set @ 0x1800DF4B8 (Pidl_Set.c)
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x1804C69C4 (-_BindFolder@CFolderShortcut@@AEAAJH@Z.c)
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ @ 0x1804C6BF0 (-_ClearTargetFolder@CFolderShortcut@@AEAAXXZ.c)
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
