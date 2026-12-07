/*
 * XREFs of ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     CreateSearchOnAnyFolder
 *     FindIDListbyFilterFlags
 *     SHGetIDListFromObject
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_CreateSearchOnAnyFolder(
        __int64 a1,
        IUnknown *a2,
        _OWORD *a3,
        __int64 a4,
        unsigned int a5,
        ITEMIDLIST **a6)
{
  int SearchOnAnyFolder; // ebx
  __int64 v10; // rdx
  LPITEMIDLIST v11; // rcx
  int v13; // [rsp+28h] [rbp-50h]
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
                          a4,
                          a5,
                          g_hinst,
                          v13,
                          a6);
    if ( SearchOnAnyFolder >= 0 )
    {
      punk[0] = 0LL;
      if ( (int)FindIDListbyFilterFlags(*(IUnknown **)(a1 + 792), v10, 0LL, punk) >= 0 )
      {
        IUnknown_Set((IUnknown **)(a1 + 1192), punk[0]);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)punk);
    }
  }
  v11 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v11);
  return (unsigned int)SearchOnAnyFolder;
}
