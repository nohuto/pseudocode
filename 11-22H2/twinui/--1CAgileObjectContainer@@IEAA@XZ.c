/*
 * XREFs of ??1CAgileObjectContainer@@IEAA@XZ @ 0x180075C80
 * Callers:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x180075B40 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x1800756E0 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAgileObjectContainer::~CAgileObjectContainer(CAgileObjectContainer *this)
{
  GlobalInterfaceTable::Revoke(*((_DWORD *)this + 7));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 2);
}
