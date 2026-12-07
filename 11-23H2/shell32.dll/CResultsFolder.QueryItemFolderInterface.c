/*
 * XREFs of ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetAttributesOf@CResultsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDisplayNameOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetIconOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z
 *     ?GetOverlayIndex@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     ?SetNameOf@CResultsFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z
 * Callees:
 *     ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z
 *     ?_InterfaceFromRFI@CResultsFolder@@AEAAJPEAURESULT_FOLDER_ITEM@@AEBU_GUID@@PEAPEAX@Z
 *     DPA_GetPtr
 *     SHBindToObject
 */

__int64 __fastcall CResultsFolder::QueryItemFolderInterface(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v8; // edi
  unsigned int FolderIndex; // eax
  void **Ptr; // rax
  CResultsFolder *v11; // rcx
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  FolderIndex = CResultsFolder::_GetFolderIndex(a2);
  Ptr = (void **)DPA_GetPtr(*((HDPA *)this + 11), FolderIndex);
  if ( Ptr )
  {
    v8 = CResultsFolder::_InterfaceFromRFI(v11, Ptr, a3, a4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( v8 < 0 )
  {
    v8 = CResultsFolder::_FolderIDListFromIDList(a2, (const struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( v8 >= 0 )
    {
      return (unsigned int)SHBindToObject(0LL, pidl, 0LL, a3, a4);
    }
  }
  return (unsigned int)v8;
}
