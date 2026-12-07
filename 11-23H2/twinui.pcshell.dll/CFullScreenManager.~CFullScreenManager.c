/*
 * XREFs of ??1CFullScreenManager@@UEAA@XZ
 * Callers:
 *     ??_ECFullScreenManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=6
void __fastcall CFullScreenManager::~CFullScreenManager(CFullScreenManager *this)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 i; // rbp

  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<IFullScreenPositioner>::InternalRelease((__int64 *)this + 26);
  v2 = (unsigned __int64 *)((char *)this + 168);
  if ( *((_QWORD *)this + 20) )
  {
    for ( i = 0LL; i < *v2; ++i )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(*((_QWORD *)this + 20) + 8 * i));
    }
    CoTaskMemFree(*((LPVOID *)this + 20));
    *((_QWORD *)this + 20) = 0LL;
  }
  *v2 = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 18);
  *((_DWORD *)this + 35) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CFullScreenManager *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
