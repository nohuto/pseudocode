/*
 * XREFs of ??1CPFDropTarget@@EEAA@XZ
 * Callers:
 *     ??_ECPFDropTarget@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CPFDropTarget::~CPFDropTarget(CPFDropTarget *this)
{
  *(_QWORD *)this = &CPFDropTarget::`vftable';
  SafeRelease<IDropTarget>((__int64 *)this + 2);
  SafeRelease<IShellFolder>((__int64 *)this + 3);
  SafeRelease<IDataObject>((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
}
