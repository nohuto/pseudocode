/*
 * XREFs of ??1CEnumIDListBase@@MEAA@XZ @ 0x180367924
 * Callers:
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x180367D10 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 *     ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z @ 0x18047C110 (--_GCControlPanelCategoryEnum@@UEAAPEAXI@Z.c)
 *     ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x18047D140 (--1CAppletAndTaskEnum@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CEnumIDListBase::~CEnumIDListBase(CEnumIDListBase *this)
{
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
