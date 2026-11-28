/*
 * XREFs of ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ @ 0x180354620
 * Callers:
 *     ??_GRemoteAppPrivilegedOperationBroker@@UEAAPEAXI@Z @ 0x1803546C0 (--_GRemoteAppPrivilegedOperationBroker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@IEAAKXZ @ 0x180090FAC (-InternalRelease@-$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall RemoteAppPrivilegedOperationBroker::~RemoteAppPrivilegedOperationBroker(
        RemoteAppPrivilegedOperationBroker *this)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
