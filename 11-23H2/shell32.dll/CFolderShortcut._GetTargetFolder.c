/*
 * XREFs of ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateFilteredIDList@CFolderShortcut@@UEAAJPEAUIFilterCondition@@W4tagFILTERIDLISTTYPE@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?CreateStackedIDList@CFolderShortcut@@UEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?EnumObjectsEx@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEAPEAUIEnumIDList@@@Z
 *     ?GetAutoListFlags@CFolderShortcut@@UEAAJPEAK@Z
 *     ?GetConditions@CFolderShortcut@@UEAAJAEBU_tagpropertykey@@W4CONDITIONSOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetFilteredIDListType@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAW4tagFILTERIDLISTTYPE@@@Z
 *     ?GetPaneState@CFolderShortcut@@UEAAJAEBU_GUID@@PEAK@Z
 *     ?GetStackData@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetStackedKey@CFolderShortcut@@UEAAJPEAU_tagpropertykey@@@Z
 *     ?ModifyFilteredIDList@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIFilterCondition@@PEAPEAU2@@Z
 *     ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ReparentFilteredIDList@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z
 * Callees:
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::_GetTargetFolder(struct IUnknown *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = CFolderShortcut::_GetFolder(this, 0);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *, void **))this[20].lpVtbl->QueryInterface)(
             this[20].lpVtbl,
             a2,
             a3);
  }
  return result;
}
