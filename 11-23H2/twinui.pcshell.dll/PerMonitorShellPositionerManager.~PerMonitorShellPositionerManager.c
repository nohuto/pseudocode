/*
 * XREFs of ??1PerMonitorShellPositionerManager@@UEAA@XZ
 * Callers:
 *     ??_EPerMonitorShellPositionerManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall PerMonitorShellPositionerManager::~PerMonitorShellPositionerManager(
        PerMonitorShellPositionerManager *this)
{
  `eh vector destructor iterator'(
    (char *)this + 104,
    8LL,
    10LL,
    (void (*)(void *))Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>);
  *((_DWORD *)this + 25) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((PerMonitorShellPositionerManager *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
