/*
 * XREFs of ?_GetFolder@CFolderShortcut@@AEAAJH@Z
 * Callers:
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?CompareIDs@CFolderShortcut@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?EnumObjects@CFolderShortcut@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 *     ?GetAttributesOf@CFolderShortcut@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?GetDisplayNameOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetFrameOptions@CFolderShortcut@@UEAAJKPEAK@Z
 *     ?GetOverlayIconIndex@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z
 *     ?GetOverlayIndex@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z
 *     ?GetUIObjectOf@CFolderShortcut@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     ?ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?SetNameOf@CFolderShortcut@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z
 *     ?SetWrapperFolderWeakReference@CFolderShortcut@@UEAAJPEAUIShellFolder2@@@Z
 * Callees:
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ
 *     Pidl_Set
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
    {
      return this[20].lpVtbl == 0LL ? 0x80004005 : 0;
    }
    LODWORD(this[26].lpVtbl) = 1;
    CFolderShortcut::_ClearTargetFolder((CFolderShortcut *)this);
    Pidl_Set((volatile __int64 *)&v4[18], 0LL);
    v5 = a2;
    this = v4;
  }
  else
  {
    if ( this[20].lpVtbl )
    {
      return result;
    }
    v5 = 0;
  }
  return CFolderShortcut::_BindFolder(this, v5);
}
