/*
 * XREFs of ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ
 * Callers:
 *     ??_GRemoteAppPrivilegedOperationBroker@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall RemoteAppPrivilegedOperationBroker::~RemoteAppPrivilegedOperationBroker(
        RemoteAppPrivilegedOperationBroker *this)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
