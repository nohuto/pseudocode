/*
 * XREFs of ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180577194
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180576920 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create@CNetAssocList@@SAJPEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180575CC0 (-Create@CNetAssocList@@SAJPEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CNetFolderUI::_AssocCreate(
        CNetFolderUI *this,
        const struct IDNETRESOURCE *a2,
        char *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // ebx
  CLSID clsid; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-38h] BYREF
  void *v10; // [rsp+48h] [rbp-30h] BYREF

  *a5 = 0LL;
  v6 = CNetAssocList::Create(this, a2, a3, a4, &v10);
  if ( v6 >= 0 )
  {
    clsid = CLSID_QueryAssociations;
    v6 = AssocCreate(&clsid, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppv + 24LL))(ppv, v10);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a4, a5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
