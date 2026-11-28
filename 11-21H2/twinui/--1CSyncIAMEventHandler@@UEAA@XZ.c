/*
 * XREFs of ??1CSyncIAMEventHandler@@UEAA@XZ @ 0x1800123F4
 * Callers:
 *     ??_ECSyncIAMEventHandler@@UEAAPEAXI@Z @ 0x1800123B4 (--_ECSyncIAMEventHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSyncIAMEventHandler::~CSyncIAMEventHandler(CSyncIAMEventHandler *this)
{
  _QWORD *v2; // rbx
  void *v3; // rcx
  unsigned __int64 v4; // rsi

  v2 = (_QWORD *)((char *)this + 128);
  v3 = (void *)*((_QWORD *)this + 18);
  if ( v3 )
  {
    v4 = 0LL;
    if ( v2[3] )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v2[2] + 8 * v4++));
      while ( v4 < v2[3] );
      v3 = (void *)v2[2];
    }
    CoTaskMemFree(v3);
    v2[2] = 0LL;
  }
  v2[3] = 0LL;
  v2[5] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 15);
  *((_DWORD *)this + 27) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CSyncIAMEventHandler *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 16);
}
