/*
 * XREFs of ??1CIconicRepresentationLoader@@EEAA@XZ
 * Callers:
 *     ??_GCIconicRepresentationLoader@@EEAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CIconicRepresentationLoader::~CIconicRepresentationLoader(CIconicRepresentationLoader *this)
{
  CImmersiveShellComponent *v2; // rcx

  *(_QWORD *)this = &CIconicRepresentationLoader::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>>'};
  v2 = (CIconicRepresentationLoader *)((char *)this + 24);
  *(_QWORD *)v2 = &CIconicRepresentationLoader::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CIconicRepresentationLoader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CIconicRepresentationLoader::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveWindowMessageNotification,IImmersiveIconicBitmap,IImmersiveBackstackNotification>>'};
  *((_QWORD *)this + 12) = &CIconicRepresentationLoader::`vftable'{for `IImmersiveIconicBitmap'};
  *((_QWORD *)this + 13) = &CIconicRepresentationLoader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveBackstackNotification>'};
  *((_DWORD *)this + 29) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(v2);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
