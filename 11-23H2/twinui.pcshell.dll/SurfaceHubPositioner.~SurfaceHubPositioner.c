/*
 * XREFs of ??1SurfaceHubPositioner@@UEAA@XZ
 * Callers:
 *     ??_ESurfaceHubPositioner@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$function@$$A6AJK@Z@wistd@@QEAA@XZ
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall SurfaceHubPositioner::~SurfaceHubPositioner(SurfaceHubPositioner *this)
{
  char *v2; // rbx

  v2 = (char *)this + 448;
  SmartCookie::Unregister((SurfaceHubPositioner *)((char *)this + 448));
  wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)v2);
  SmartCookie::Unregister((SurfaceHubPositioner *)((char *)this + 320));
  wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)this + 320);
  SmartCookie::Unregister((SurfaceHubPositioner *)((char *)this + 192));
  wistd::function<long (unsigned long)>::~function<long (unsigned long)>((__int64)this + 192);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 21);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 20);
  *((_DWORD *)this + 37) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((SurfaceHubPositioner *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
