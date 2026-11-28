/*
 * XREFs of ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18040F0F0
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x18040E8D0 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009093C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ILFindLastID @ 0x1800933B0 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1801C0628 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18026F404 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18026F4F4 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x18040F2D8 (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x18040F3C8 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     CreatePropertySheetPageW @ 0x18068B6A0 (CreatePropertySheetPageW.c)
 *     PropertySheetW @ 0x18068BF18 (PropertySheetW.c)
 */

void __fastcall CBitBucket::_FileProperties(CBitBucket *this, struct IDataObject *a2)
{
  HWND v3; // rcx
  const struct _ITEMID_CHILD *ID; // rbx
  CBitBucket *v5; // rcx
  CBitBucket *v6; // rcx
  char *FileNameW; // rax
  HPROPSHEETPAGE v8; // rax
  HWND v9; // rbx
  HWND hWnd; // [rsp+30h] [rbp-D0h] BYREF
  HPROPSHEETPAGE v11; // [rsp+38h] [rbp-C8h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+A8h] [rbp-58h] BYREF
  struct _FILETIME v14; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 DeletedSize; // [rsp+B8h] [rbp-48h]
  LPCWSTR pszPath; // [rsp+C0h] [rbp-40h] BYREF
  PROPSHEETHEADERW_V2 v17; // [rsp+D0h] [rbp-30h] BYREF
  struct tagPOINT v18; // [rsp+130h] [rbp+30h] BYREF
  WCHAR v19[80]; // [rsp+140h] [rbp+40h] BYREF

  memset_0(&constPropSheetPagePointer, 0, 0x90uLL);
  if ( (int)DataObj_GetIDList(a2, DOGIF_ONLY_IF_ONE, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    Stub_GetPosition(a2, 0LL, &v18);
    if ( (unsigned int)Stub_EnsureUniqueStubWithParent(v3, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, 1, v18, &hWnd) )
    {
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBitBucket::_FilePropDlgProc;
      constPropSheetPagePointer.pszTitle = v19;
      constPropSheetPagePointer.dwSize = 144;
      constPropSheetPagePointer.pszTemplate = (LPCWSTR)1047;
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      CBitBucket::_OriginalPath(ID, (unsigned __int16 **)&pszPath);
      DeletedSize = CBitBucket::_GetDeletedSize(v5, ID);
      CBitBucket::_GetDeletedFileTime(v6, ID, &v14);
      FileNameW = (char *)PathFindFileNameW(pszPath);
      StringCchCopyW((char *)v19, 80LL, FileNameW);
      PathRemoveExtensionW(v19);
      v8 = CreatePropertySheetPageW(&constPropSheetPagePointer);
      v9 = hWnd;
      v11 = v8;
      if ( v8 )
      {
        memset_0(&v17, 0, sizeof(v17));
        v17.hInstance = g_hinst;
        v17.pszCaption = v19;
        v17.ppsp = (LPCPROPSHEETPAGEW)&v11;
        v17.dwSize = 96;
        v17.dwFlags = 33554433;
        v17.hwndParent = v9;
        v17.nPages = 1;
        PropertySheetW(&v17);
      }
      DestroyWindow(v9);
    }
    CoTaskMemFree((LPVOID)pidl);
    CoTaskMemFree((LPVOID)pszPath);
  }
}
