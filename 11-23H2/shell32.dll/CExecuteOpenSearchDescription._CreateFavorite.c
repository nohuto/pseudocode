/*
 * XREFs of ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetParentAndChildIDListFromItem
 *     SHBindToObjectByName
 *     SHCreateItemFromIDList
 *     SHCreateItemWithParent
 *     SHCreateLinksEx
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CExecuteOpenSearchDescription::_CreateFavorite(
        CExecuteOpenSearchDescription *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int ParentAndChildIDListFromItem; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  PWSTR v10; // rcx
  LPCITEMIDLIST v12; // [rsp+40h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-11h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-9h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-1h] BYREF
  PWSTR ppszPath; // [rsp+60h] [rbp+7h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, IUnknown **); // [rsp+68h] [rbp+Fh] BYREF
  void *ppv; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v19[2]; // [rsp+78h] [rbp+1Fh] BYREF

  ppszPath = 0LL;
  ParentAndChildIDListFromItem = SHGetKnownFolderPath(&FOLDERID_Links, 0x8000u, 0LL, &ppszPath);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    *(_QWORD *)v19 = 0LL;
    ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, unsigned int *))a2->lpVtbl->BindToHandler)(
                                     a2,
                                     0LL,
                                     &BHID_DataObject,
                                     &GUID_0000010e_0000_0000_c000_000000000046,
                                     v19);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ParentAndChildIDListFromItem = SHCreateLinksEx(
                                       *((HWND *)this + 14),
                                       *((_QWORD *)this + 1),
                                       (char *)ppszPath,
                                       *(struct IDataObject **)v19,
                                       0,
                                       (__int64)&pidl,
                                       1);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ppv = 0LL;
        ParentAndChildIDListFromItem = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          v17 = 0LL;
          ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                                           (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                           &v17,
                                           &pv);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            psfParent = 0LL;
            ParentAndChildIDListFromItem = SHBindToObjectByName(v8, v7, (void **)&psfParent);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              ParentAndChildIDListFromItem = ReparseRelativeIDListInternal(
                                               v17,
                                               pv,
                                               v9,
                                               psfParent,
                                               1,
                                               0LL,
                                               (struct _ITEMIDLIST_RELATIVE **)&v12);
              if ( ParentAndChildIDListFromItem >= 0 )
              {
                ParentAndChildIDListFromItem = SHCreateItemWithParent(
                                                 0LL,
                                                 psfParent,
                                                 v12,
                                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                 (void **)a3);
                CoTaskMemFree((LPVOID)v12);
              }
            }
            CoTaskMemFree(pv);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&psfParent);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
        }
        CoTaskMemFree((LPVOID)pidl);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v19);
  }
  v10 = ppszPath;
  ppszPath = 0LL;
  CoTaskMemFree(v10);
  return (unsigned int)ParentAndChildIDListFromItem;
}
