/*
 * XREFs of ??1ShellDropTarget@@UEAA@XZ @ 0x180010F80
 * Callers:
 *     ??_EShellDropTarget@@UEAAPEAXI@Z @ 0x180010F40 (--_EShellDropTarget@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

void __fastcall ShellDropTarget::~ShellDropTarget(ShellDropTarget *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 184);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 176);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 168);
  *((_DWORD *)this + 41) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 152);
  CImmersiveShellComponent::~CImmersiveShellComponent((ShellDropTarget *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
