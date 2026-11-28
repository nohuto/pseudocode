/*
 * XREFs of ??1CKeyboardOcclusionMitigation@@EEAA@XZ @ 0x18007E500
 * Callers:
 *     ??_ECKeyboardOcclusionMitigation@@EEAAPEAXI@Z @ 0x18007E4C0 (--_ECKeyboardOcclusionMitigation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1802B5D34 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CKeyboardOcclusionMitigation::~CKeyboardOcclusionMitigation(CKeyboardOcclusionMitigation *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CKeyboardOcclusionMitigation::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification,ITabletModeChangeListener>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 7) = &CKeyboardOcclusionMitigation::`vftable';
  *((_QWORD *)this + 8) = &CKeyboardOcclusionMitigation::`vftable'{for `IImmersiveShellHookNotification'};
  *((_QWORD *)this + 9) = &CKeyboardOcclusionMitigation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener>'};
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 31);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 29);
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    CTContainer_PolicyLocalMem::DestroyMem(v2);
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 21) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(this);
}
