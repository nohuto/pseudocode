/*
 * XREFs of ??1CRunningShareUI@@UEAA@XZ @ 0x180010E20
 * Callers:
 *     ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x180010DE0 (--_GCRunningShareUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1ErrorToastInfo@@QEAA@XZ @ 0x180010E5C (--1ErrorToastInfo@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CRunningShareUI::~CRunningShareUI(CRunningShareUI *this)
{
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 176));
  ErrorToastInfo::~ErrorToastInfo((CRunningShareUI *)((char *)this + 56));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 32);
}
