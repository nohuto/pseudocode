/*
 * XREFs of ??1CEnumIDListBase@@MEAA@XZ
 * Callers:
 *     ??1CAppletAndTaskEnum@@EEAA@XZ
 *     ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CEnumIDListBase::~CEnumIDListBase(CEnumIDListBase *this)
{
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
