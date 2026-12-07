/*
 * XREFs of HasAnyFilter
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ILRemoveLastID
 *     SHBindToFolderIDListParentEx
 */

_BOOL8 __fastcall HasAnyFilter(const struct _ITEMIDLIST_RELATIVE *a1)
{
  BOOL v1; // ebx
  const ITEMIDLIST *v2; // rcx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+58h] [rbp+10h] BYREF
  LPITEMIDLIST pidl; // [rsp+60h] [rbp+18h] BYREF
  void *ppv; // [rsp+68h] [rbp+20h] BYREF

  v1 = 0;
  if ( (int)SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
  {
    while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)pidl)
         && SHBindToFolderIDListParentEx(0LL, v2, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast) >= 0 )
    {
      v1 = (*(int (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppv + 168LL))(ppv, ppidlLast, &v5) >= 0
        && v5 == 2;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v1 )
      {
        break;
      }
      ILRemoveLastID(pidl);
    }
    CoTaskMemFree(pidl);
  }
  return v1;
}
