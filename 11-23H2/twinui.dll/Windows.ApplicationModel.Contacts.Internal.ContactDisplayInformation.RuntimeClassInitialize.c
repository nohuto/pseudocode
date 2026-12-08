/*
 * XREFs of ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact@345@PEAUIContactsListManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z
 * Callers:
 *     ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AEAPEAUIContact@345@AEAPEAUIContactsListManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact@567@AEAPEAUIContactsListManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@@Z
 * Callees:
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::RuntimeClassInitialize(
        HSTRING *a1,
        struct IContact *a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *a3,
        __int64 a4,
        __int64 a5)
{
  int v8; // ebx
  struct IContactVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IContact *, const IID *const, void **); // rbx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  HSTRING_HEADER v13; // [rsp+28h] [rbp-20h] BYREF

  v8 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactInfo(
         (Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *)a1,
         a2,
         a3);
  if ( v8 >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    v12 = 0LL;
    QueryInterface = lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    v8 = ((__int64 (__fastcall *)(struct IContact *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
           &v12);
    if ( v8 >= 0 )
    {
      v8 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeActionControls(
             (__int64)a1,
             v12,
             a4);
      if ( v8 >= 0 )
      {
        if ( WindowsIsStringEmpty(a1[6]) )
        {
          memset(&v13, 0, sizeof(v13));
          v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 (__int64)&v13,
                 (HINSTANCE)&_ImageBase,
                 11313LL);
          if ( v8 >= 0 )
          {
            v8 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                   a1 + 6,
                   (const unsigned __int16 **)&v13);
          }
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v13);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  return (unsigned int)v8;
}
