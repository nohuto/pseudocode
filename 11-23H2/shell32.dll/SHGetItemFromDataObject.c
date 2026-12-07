/*
 * XREFs of SHGetItemFromDataObject
 * Callers:
 *     ??R_lambda_70d2b47fe17f86f3e0760f62cead6524_@@QEBAJPEBXPEAUAUDIT_CALLBACK_INFO@@@Z
 *     ?_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     SHCreateItemFromIDList
 */

HRESULT __stdcall SHGetItemFromDataObject(
        IDataObject *pdtobj,
        DATAOBJ_GET_ITEM_FLAGS dwFlags,
        const IID *const riid,
        void **ppv)
{
  HRESULT IDList; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  IDList = DataObj_GetIDList(pdtobj, dwFlags, (LPITEMIDLIST *)&pidl);
  if ( IDList >= 0 )
  {
    IDList = SHCreateItemFromIDList(pidl, riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return IDList;
}
