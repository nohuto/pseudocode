/*
 * XREFs of ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180238A80
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180235884 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180238560 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180238E0C (-_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802420C8 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     FindIDListbyFilterFlags @ 0x1800BA538 (FindIDListbyFilterFlags.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     CreateSearchOnAnyFolder @ 0x18059CE64 (CreateSearchOnAnyFolder.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_CreateSearchOnAnyFolder(
        __int64 a1,
        IUnknown *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  HRESULT SearchOnAnyFolder; // ebx
  __int64 v9; // rdx
  LPITEMIDLIST v10; // rcx
  int v12; // [rsp+28h] [rbp-50h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-38h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-28h] BYREF

  *a6 = 0LL;
  ppidl = 0LL;
  SearchOnAnyFolder = SHGetIDListFromObject(a2, &ppidl);
  if ( SearchOnAnyFolder >= 0 )
  {
    *(_OWORD *)punk = *a3;
    SearchOnAnyFolder = CreateSearchOnAnyFolder(
                          (struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                          (struct _GUID *)punk,
                          g_hinst,
                          v12,
                          a6);
    if ( SearchOnAnyFolder >= 0 )
    {
      punk[0] = 0LL;
      if ( (int)FindIDListbyFilterFlags(*(IUnknown **)(a1 + 736), v9, 0LL, punk) >= 0 )
        IUnknown_Set((IUnknown **)(a1 + 1128), punk[0]);
      ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)punk);
    }
  }
  v10 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v10);
  return (unsigned int)SearchOnAnyFolder;
}
