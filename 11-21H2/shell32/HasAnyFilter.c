/*
 * XREFs of HasAnyFilter @ 0x1805973AC
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180060560 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ILRemoveLastID @ 0x1800BA9B0 (ILRemoveLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall HasAnyFilter(const struct _ITEMIDLIST_RELATIVE *a1)
{
  unsigned int v1; // ebx
  ITEMIDLIST *i; // rdi
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+10h] BYREF
  void *ppv; // [rsp+60h] [rbp+18h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+68h] [rbp+20h] BYREF

  v1 = 0;
  if ( (int)SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
  {
    for ( i = (ITEMIDLIST *)pidl;
          i
       && i->mkid.cb
       && SHBindToFolderIDListParentEx(0LL, i, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast) >= 0;
          ILRemoveLastID(i) )
    {
      if ( (*(int (__fastcall **)(void *, LPCITEMIDLIST, LPCITEMIDLIST *))(*(_QWORD *)ppv + 168LL))(
             ppv,
             ppidlLast,
             &pidl) < 0
        || (v1 = 1, (_DWORD)pidl != 2) )
      {
        v1 = 0;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v1 )
        break;
    }
    CoTaskMemFree(i);
  }
  return v1;
}
