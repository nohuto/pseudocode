/*
 * XREFs of ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 * Callers:
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 */

struct CPCATIDL *__fastcall CControlPanelCategoryFolder::_IsValidCategoryPidl(
        CControlPanelCategoryFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  if ( !(unsigned int)ILIsEmpty(a2)
    && *(_WORD *)v2 >= (unsigned __int16)(v3 + 12)
    && *(_DWORD *)(v2 + 4) == 970858884
    && *(_WORD *)(v2 + 2) == 1
    && *(_DWORD *)(v2 + 8) < (unsigned int)(v3 + 12) )
  {
    return (struct CPCATIDL *)v2;
  }
  return (struct CPCATIDL *)v3;
}
