/*
 * XREFs of ??1CCopyAsPathMenu@@EEAA@XZ @ 0x18005F1D4
 * Callers:
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x18005F370 (--_ECCopyAsPathMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DADE4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCopyAsPathMenu::~CCopyAsPathMenu(CCopyAsPathMenu *this)
{
  *(_QWORD *)this = &CCopyAsPathMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCopyAsPathMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 3) = &CCopyAsPathMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CCopyAsPathMenu::`vftable'{for `IExplorerCommand'};
  SafeRelease<IDataObject>((char *)this + 48);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
