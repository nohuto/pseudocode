/*
 * XREFs of ??1CImmersiveApplicationTransitionHelper@@UEAA@XZ
 * Callers:
 *     ??_GCImmersiveApplicationTransitionHelper@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CImmersiveApplicationTransitionHelper::~CImmersiveApplicationTransitionHelper(
        CImmersiveApplicationTransitionHelper *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 9);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 3);
}
