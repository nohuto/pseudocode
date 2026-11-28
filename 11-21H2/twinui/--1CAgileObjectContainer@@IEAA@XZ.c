/*
 * XREFs of ??1CAgileObjectContainer@@IEAA@XZ @ 0x18001467C
 * Callers:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x180089F20 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x1800146B0 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAgileObjectContainer::~CAgileObjectContainer(CAgileObjectContainer *this)
{
  GlobalInterfaceTable::Revoke(*((_DWORD *)this + 7));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 2);
}
