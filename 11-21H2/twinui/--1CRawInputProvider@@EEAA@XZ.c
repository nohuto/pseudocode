/*
 * XREFs of ??1CRawInputProvider@@EEAA@XZ @ 0x180359BE4
 * Callers:
 *     ??_GCRawInputProvider@@EEAAPEAXI@Z @ 0x180359D3C (--_GCRawInputProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?_FreeBucket@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x18035A134 (-_FreeBucket@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPol.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CRawInputProvider::~CRawInputProvider(CRawInputProvider *this)
{
  HWND v2; // rcx
  void *v3; // rcx
  unsigned int v4; // esi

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
  v3 = (void *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    v4 = 0;
    if ( *((_DWORD *)this + 37) )
    {
      do
        CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
          (char *)this + 144,
          *((_QWORD *)this + 20) + 32LL * v4++);
      while ( v4 < *((_DWORD *)this + 37) );
      v3 = (void *)*((_QWORD *)this + 20);
    }
    LocalFree(v3);
    *((_QWORD *)this + 20) = 0LL;
  }
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 33) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CRawInputProvider *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
