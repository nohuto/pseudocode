/*
 * XREFs of ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z @ 0x18069B064
 * Callers:
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x18069AEC0 (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileSource::_GetShellFolder(CFileSource *this, struct IShellFolder **a2)
{
  const ITEMIDLIST *v2; // rcx
  HRESULT v4; // ebx
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 1);
  ppv = 0LL;
  v4 = SHCreateItemFromIDList(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellFolder **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
