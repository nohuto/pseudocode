/*
 * XREFs of ??1CRawInputProvider@@EEAA@XZ @ 0x1803530A4
 * Callers:
 *     ??_GCRawInputProvider@@EEAAPEAXI@Z @ 0x1803531F8 (--_GCRawInputProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364AC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?_FreeBucket@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x180353464 (-_FreeBucket@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPol.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CRawInputProvider::~CRawInputProvider(CRawInputProvider *this)
{
  HWND v2; // rcx
  unsigned int i; // esi

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>>'};
  *((_QWORD *)this + 3) = &CRawInputProvider::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CRawInputProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CRawInputProvider::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>>'};
  *((_QWORD *)this + 12) = &CRawInputProvider::`vftable'{for `IImmersiveRawInputTouchNotification'};
  *((_QWORD *)this + 13) = &CRawInputProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveRawInputPenNotification>'};
  v2 = (HWND)*((_QWORD *)this + 23);
  if ( v2 )
    DestroyWindow(v2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 21);
  if ( *((_QWORD *)this + 20) )
  {
    for ( i = 0; i < *((_DWORD *)this + 37); ++i )
      CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        (char *)this + 144,
        *((_QWORD *)this + 20) + 32LL * i);
    LocalFree(*((HLOCAL *)this + 20));
    *((_QWORD *)this + 20) = 0LL;
  }
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 33) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CRawInputProvider *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
