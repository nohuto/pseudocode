/*
 * XREFs of ??1VirtualDesktopTabletModeNotificationListener@@UEAA@XZ
 * Callers:
 *     ??_GVirtualDesktopTabletModeNotificationListener@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall VirtualDesktopTabletModeNotificationListener::~VirtualDesktopTabletModeNotificationListener(
        VirtualDesktopTabletModeNotificationListener *this)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
