/*
 * XREFs of ??1HOSTED_TARGET_APP_LAUNCH_INFO@@QEAA@XZ @ 0x180379328
 * Callers:
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x18037922C (--1CDataTransferBrokerCallbacks@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall HOSTED_TARGET_APP_LAUNCH_INFO::~HOSTED_TARGET_APP_LAUNCH_INFO(HOSTED_TARGET_APP_LAUNCH_INFO *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 2);
}
