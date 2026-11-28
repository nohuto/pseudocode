/*
 * XREFs of ??1MiracastConnectionEventHwndForwarder@@UEAA@XZ @ 0x180389228
 * Callers:
 *     ??_EMiracastConnectionEventHwndForwarder@@UEAAPEAXI@Z @ 0x180389330 (--_EMiracastConnectionEventHwndForwarder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall MiracastConnectionEventHwndForwarder::~MiracastConnectionEventHwndForwarder(
        MiracastConnectionEventHwndForwarder *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 5);
}
