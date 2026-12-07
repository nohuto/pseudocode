/*
 * XREFs of ??1CAgileObjectContainer@@IEAA@XZ
 * Callers:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAgileObjectContainer::~CAgileObjectContainer(CAgileObjectContainer *this)
{
  GlobalInterfaceTable::Revoke(*((_DWORD *)this + 7));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 2);
}
