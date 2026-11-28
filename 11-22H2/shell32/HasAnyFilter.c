/*
 * XREFs of HasAnyFilter @ 0x1806483F0
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B8C80 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     ILRemoveLastID @ 0x1800A4FA0 (ILRemoveLastID.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
        break;
      ILRemoveLastID(pidl);
    }
    CoTaskMemFree(pidl);
  }
  return v1;
}
