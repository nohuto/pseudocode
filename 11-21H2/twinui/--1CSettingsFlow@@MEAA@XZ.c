/*
 * XREFs of ??1CSettingsFlow@@MEAA@XZ @ 0x18000AD58
 * Callers:
 *     ??_GCSettingsFlow@@MEAAPEAXI@Z @ 0x18000AD18 (--_GCSettingsFlow@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x18000AE44 (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CC4 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSettingsFlow::~CSettingsFlow(RTL_SRWLOCK *this)
{
  unsigned int v2; // edx
  UIThreadInvoker *Ptr; // rcx
  PVOID v4; // rcx

  this->Ptr = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISettingsFlow>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISettingsFlow>>'};
  this[3].Ptr = &CSettingsFlow::`vftable'{for `IImmersiveShellComponent'};
  this[4].Ptr = &CSettingsFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  this[11].Ptr = &CSettingsFlow::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISettingsFlow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISettingsFlow>>'};
  AcquireSRWLockExclusive(this + 13);
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&this[17]);
  Ptr = (UIThreadInvoker *)this[14].Ptr;
  if ( Ptr )
  {
    UIThreadInvoker::`scalar deleting destructor'(Ptr, v2);
    this[14].Ptr = 0LL;
  }
  v4 = this[15].Ptr;
  if ( v4 )
  {
    SetEvent(v4);
    CloseHandle(this[15].Ptr);
    this[15].Ptr = 0LL;
  }
  ReleaseSRWLockExclusive(this + 13);
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&this[17]);
  HIDWORD(this[12].Ptr) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveShellComponent *)&this[3]);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this[2]);
}
