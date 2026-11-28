/*
 * XREFs of SHGetItemFromDataObject @ 0x18000BF80
 * Callers:
 *     ?_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z @ 0x18000AE60 (-_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x18000BC00 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18000E230 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800610A0 (-Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHK.c)
 *     ??R_lambda_70d2b47fe17f86f3e0760f62cead6524_@@QEBAJPEBXPEAUAUDIT_CALLBACK_INFO@@@Z @ 0x18010C58C (--R_lambda_70d2b47fe17f86f3e0760f62cead6524_@@QEBAJPEBXPEAUAUDIT_CALLBACK_INFO@@@Z.c)
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803AF150 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x180479D90 (-_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009093C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetItemFromDataObject(
        IDataObject *pdtobj,
        DATAOBJ_GET_ITEM_FLAGS dwFlags,
        const IID *const riid,
        void **ppv)
{
  int IDList; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  IDList = DataObj_GetIDList(pdtobj, dwFlags, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( IDList >= 0 )
  {
    IDList = SHCreateItemFromIDList(pidl, riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return IDList;
}
