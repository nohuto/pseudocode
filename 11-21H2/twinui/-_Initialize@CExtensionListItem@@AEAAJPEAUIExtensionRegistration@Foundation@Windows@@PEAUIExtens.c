/*
 * XREFs of ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x180404D5C
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180401E20 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionStateManager@@@Z @ 0x180400FA4 (--4-$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionStateManager@@@Z.c)
 */

__int64 __fastcall CExtensionListItem::_Initialize(
        CExtensionListItem *this,
        struct Windows::Foundation::IExtensionRegistration *a2,
        struct IExtensionStateManager *a3)
{
  struct Windows::Foundation::IExtensionRegistration *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147500037LL;
  if ( *((struct Windows::Foundation::IExtensionRegistration **)this + 4) != a2 )
  {
    v7 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
    v7 = (struct Windows::Foundation::IExtensionRegistration *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<IExtensionStateManager>::operator=((__int64 *)this + 5, (__int64)a3);
  *((_BYTE *)this + 584) = 0;
  return (*(__int64 (__fastcall **)(struct IExtensionStateManager *, CExtensionListItem *, char *))(*(_QWORD *)a3 + 24LL))(
           a3,
           this,
           (char *)this + 56);
}
