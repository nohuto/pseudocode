/*
 * XREFs of ??1CVirtualDesktopFactory@@UEAA@XZ
 * Callers:
 *     ??_GCVirtualDesktopFactory@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CVirtualDesktopFactory::~CVirtualDesktopFactory(CVirtualDesktopFactory *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
