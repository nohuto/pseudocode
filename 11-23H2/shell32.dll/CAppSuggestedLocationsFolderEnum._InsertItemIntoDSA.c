/*
 * XREFs of ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z
 * Callers:
 *     ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z
 * Callees:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@IPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_IsItemInDSA@CAppSuggestedLocationsFolderEnum@@AEAAHPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_InsertItem
 *     SHCreateItemFromIDList
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_InsertItemIntoDSA(
        CAppSuggestedLocationsFolder **this,
        const struct _ITEMIDLIST_ABSOLUTE *pidl,
        const struct tagPROPVARIANT *a3,
        unsigned int *a4,
        int i)
{
  int AppPlaceIDList; // edi
  int IsItemInDSA; // eax
  struct _ITEMID_CHILD *v10; // rbx
  struct _DSA *v11; // rcx
  void *v12; // rcx
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  struct _ITEMID_CHILD *pitem[2]; // [rsp+38h] [rbp-18h] BYREF

  AppPlaceIDList = CAppSuggestedLocationsFolder::_CreateAppPlaceIDList(this[7], pidl, a3, *a4, pitem);
  if ( AppPlaceIDList >= 0 )
  {
    AppPlaceIDList = SHCreateItemFromIDList((LPCITEMIDLIST)pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( AppPlaceIDList < 0 )
    {
      v10 = pitem[0];
    }
    else
    {
      IsItemInDSA = CAppSuggestedLocationsFolderEnum::_IsItemInDSA(
                      (CAppSuggestedLocationsFolderEnum *)this,
                      (struct IShellItem *)ppv);
      v10 = pitem[0];
      if ( !IsItemInDSA )
      {
        v11 = this[4];
        pitem[1] = (struct _ITEMID_CHILD *)ppv;
        if ( DSA_InsertItem(v11, i, pitem) == -1 )
        {
          AppPlaceIDList = -2147024882;
        }
        else
        {
          v12 = ppv;
          ++*a4;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
          v10 = 0LL;
          AppPlaceIDList = 0;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)AppPlaceIDList;
}
