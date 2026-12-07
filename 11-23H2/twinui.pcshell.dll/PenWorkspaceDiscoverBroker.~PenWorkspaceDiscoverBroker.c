/*
 * XREFs of ??1PenWorkspaceDiscoverBroker@@UEAA@XZ
 * Callers:
 *     ??_GPenWorkspaceDiscoverBroker@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall PenWorkspaceDiscoverBroker::~PenWorkspaceDiscoverBroker(PenWorkspaceDiscoverBroker *this)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 8);
  *((_DWORD *)this + 15) = -1073741823;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 3);
}
