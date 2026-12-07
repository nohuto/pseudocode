/*
 * XREFs of ??1CSyncIAMEventHandler@@UEAA@XZ
 * Callers:
 *     ??_ECSyncIAMEventHandler@@UEAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSyncIAMEventHandler::~CSyncIAMEventHandler(CSyncIAMEventHandler *this)
{
  char *v2; // rbx
  unsigned __int64 *v3; // rdi
  unsigned __int64 i; // rbp

  v2 = (char *)this + 128;
  v3 = (unsigned __int64 *)((char *)this + 152);
  if ( *((_QWORD *)this + 18) )
  {
    for ( i = 0LL; i < *v3; ++i )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)v2 + 2) + 8 * i));
    }
    CoTaskMemFree(*((LPVOID *)v2 + 2));
    *((_QWORD *)v2 + 2) = 0LL;
  }
  *v3 = 0LL;
  *((_QWORD *)v2 + 5) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v2);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 15);
  *((_DWORD *)this + 27) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CSyncIAMEventHandler *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
