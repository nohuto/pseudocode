/*
 * XREFs of ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180623D00
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1806237D0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180011490 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     GetParentAndChildIDListFromItem @ 0x1800DB5AC (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHBindToObjectByName @ 0x1802A4E4C (SHBindToObjectByName.c)
 *     SHCreateLinksEx @ 0x1802B9740 (SHCreateLinksEx.c)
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
