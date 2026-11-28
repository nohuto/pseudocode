/*
 * XREFs of ??_GCRegistryChangeHandler@CPlayToReceiverManager@@UEAAPEAXI@Z @ 0x180092720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CPlayToReceiverManager::CRegistryChangeHandler *__fastcall CPlayToReceiverManager::CRegistryChangeHandler::`scalar deleting destructor'(
        CPlayToReceiverManager::CRegistryChangeHandler *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
