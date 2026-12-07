/*
 * XREFs of ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??4?$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionStateManager@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExtensionListItem::_Initialize(
        CExtensionListItem *this,
        struct Windows::Foundation::IExtensionRegistration *a2,
        struct IExtensionStateManager *a3)
{
  struct Windows::Foundation::IExtensionRegistration *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 2147500037LL;
  }
  if ( *((struct Windows::Foundation::IExtensionRegistration **)this + 4) != a2 )
  {
    v7 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
    v7 = (struct Windows::Foundation::IExtensionRegistration *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<IExtensionStateManager>::operator=((__int64 *)this + 5, (__int64)a3);
  *((_BYTE *)this + 584) = 0;
  return (*(__int64 (__fastcall **)(struct IExtensionStateManager *, CExtensionListItem *, char *))(*(_QWORD *)a3 + 24LL))(
           a3,
           this,
           (char *)this + 56);
}
