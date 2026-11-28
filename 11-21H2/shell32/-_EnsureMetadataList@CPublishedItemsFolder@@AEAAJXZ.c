/*
 * XREFs of ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ @ 0x1803B331C
 * Callers:
 *     ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z @ 0x1803B0B70 (-GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803B0D80 (-GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CPublishedItemsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803B1F60 (-MapColumnToSCID@CPublishedItemsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItemsFolder::_EnsureMetadataList(CPublishedItemsFolder *this)
{
  char *v1; // rdi
  HRESULT v2; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v1 = (char *)this + 232;
  if ( *((_QWORD *)this + 29) )
  {
    return 0;
  }
  else
  {
    v2 = PSEnumeratePropertyDescriptions(PDEF_VIEWABLE, &GUID_706db0c9_ebd7_4b5e_82cc_0fe1b932f455, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, PROPERTYKEY **, __int64))(*(_QWORD *)ppv + 24LL))(
             ppv,
             &off_1806576D0,
             6LL);
      if ( v2 >= 0 )
        v2 = (**(__int64 (__fastcall ***)(void *, GUID *, char *))ppv)(
               ppv,
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               v1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
