/*
 * XREFs of ??1MsaWindowManagerImpl@@UEAA@XZ @ 0x180010EE4
 * Callers:
 *     ??_GMsaWindowManagerImpl@@UEAAPEAXI@Z @ 0x180010EA4 (--_GMsaWindowManagerImpl@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

void __fastcall MsaWindowManagerImpl::~MsaWindowManagerImpl(MsaWindowManagerImpl *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 168);
  *((_DWORD *)this + 39) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 144);
  CImmersiveShellComponent::~CImmersiveShellComponent((MsaWindowManagerImpl *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
