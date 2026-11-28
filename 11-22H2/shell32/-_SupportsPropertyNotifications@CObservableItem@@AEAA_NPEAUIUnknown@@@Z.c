/*
 * XREFs of ?_SupportsPropertyNotifications@CObservableItem@@AEAA_NPEAUIUnknown@@@Z @ 0x1804E274C
 * Callers:
 *     ?NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z @ 0x1804DBFF0 (-NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CObservableItem::_SupportsPropertyNotifications(CObservableItem *this, struct IUnknown *a2)
{
  bool v3; // di
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  HRESULT (__stdcall *v5)(IUnknown *, const IID *const, void **); // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( a2 )
  {
    v8 = 0LL;
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c,
           &v8) < 0 )
    {
      v7 = 0LL;
      v5 = a2->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
      v3 = ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v5)(
             a2,
             &GUID_9aba30e0_88c0_4a23_8431_47397e77143f,
             &v7) >= 0;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
  return v3;
}
