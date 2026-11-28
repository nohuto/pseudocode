/*
 * XREFs of ?IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801D4AE0
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180577200 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x180577C40 (-_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

const struct IDNETRESOURCE *__fastcall CNetFolderUI::IsValidID(const struct _ITEMIDLIST_RELATIVE *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  if ( !a1 || (unsigned int)ILIsEmpty(a1) || *(_WORD *)v2 < 3u )
    return 0LL;
  if ( (*(_BYTE *)(v2 + 2) & 0x70) == 0x40 )
    return (const struct IDNETRESOURCE *)v2;
  return (const struct IDNETRESOURCE *)v1;
}
