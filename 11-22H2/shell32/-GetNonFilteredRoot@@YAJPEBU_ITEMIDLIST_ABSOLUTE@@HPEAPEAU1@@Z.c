/*
 * XREFs of ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x18036E784
 * Callers:
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x180384490 (-_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x18038652C (IDListsDifferOnlyByFilterOrStack.c)
 *     CreateSearchOnAnyFolder @ 0x18064FDE4 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     ILRemoveLastID @ 0x1800A4FA0 (ILRemoveLastID.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetNonFilteredRoot(const struct _ITEMIDLIST_ABSOLUTE *a1, int a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v6; // edi
  const ITEMIDLIST *v7; // rcx
  BOOL v8; // edi
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-40h] BYREF
  void *ppv; // [rsp+40h] [rbp-38h] BYREF
  int v13; // [rsp+48h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v6 >= 0 )
  {
    while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)pidl)
         && SHBindToFolderIDListParentEx(0LL, v7, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast) >= 0 )
    {
      v8 = (*(int (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppv + 168LL))(ppv, ppidlLast, &v13) >= 0
        && (v13 == 2 || a2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( !v8 )
        break;
      ILRemoveLastID(pidl);
    }
    if ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)pidl) || (unsigned int)ILIsEmpty(a1) )
      v6 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, a3);
    else
      v6 = -2147467259;
    CoTaskMemFree(pidl);
  }
  return (unsigned int)v6;
}
