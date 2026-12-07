/*
 * XREFs of ??1CCopyMoveToMenu@@EEAA@XZ
 * Callers:
 *     ??_ECCopyMoveToMenu@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     Pidl_Set
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCopyMoveToMenu::~CCopyMoveToMenu(CCopyMoveToMenu *this)
{
  *(_QWORD *)this = &CCopyMoveToMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CCopyMoveToMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CCopyMoveToMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CCopyMoveToMenu::`vftable'{for `IFolderFilter'};
  Pidl_Set((volatile __int64 *)this + 6, 0LL);
  SafeRelease<IDataObject>((__int64 *)this + 7);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 3);
}
