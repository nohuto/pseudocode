/*
 * XREFs of ??1CExeDropTarget@@EEAA@XZ @ 0x18005AA8C
 * Callers:
 *     ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x18005AC04 (--_GCExeDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DB5D4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExeDropTarget::~CExeDropTarget(CExeDropTarget *this)
{
  *(_QWORD *)this = &CExeDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CExeDropTarget::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 2) = &CExeDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IDataObject>((char *)this + 568);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 24);
}
