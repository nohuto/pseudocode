/*
 * XREFs of ??_GContractRegisterInfo@@UEAAPEAXI@Z @ 0x18000CE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=3
ContractRegisterInfo *__fastcall ContractRegisterInfo::`scalar deleting destructor'(
        ContractRegisterInfo *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 56);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 32);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
