/*
 * XREFs of ??1CFilterControl@@EEAA@XZ
 * Callers:
 *     ??_GCFilterControl@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 *     ??$SafeRelease@UIFilterControlCallback@@@@YAXPEAPEAUIFilterControlCallback@@@Z
 *     ??$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z
 *     ??$SafeRelease@UIPropertyControl@@@@YAXPEAPEAUIPropertyControl@@@Z
 *     ??$SafeRelease@UIPropertyKeyStore@@@@YAXPEAPEAUIPropertyKeyStore@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilterControl::~CFilterControl(CFilterControl *this)
{
  *(_QWORD *)this = &CFilterControl::`vftable'{for `IFilterControl'};
  *((_QWORD *)this + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 2) = &CFilterControl::`vftable'{for `CObjectWithSite'};
  SafeRelease<IListViewPopup>((__int64 *)this + 8);
  SafeRelease<IPropertyControl>((__int64 *)this + 12);
  SafeRelease<IFilterCondition>((__int64 *)this + 13);
  SafeRelease<IObjectCollection>((__int64 *)this + 17);
  SafeRelease<IFilterControlCallback>((__int64 *)this + 7);
  SafeRelease<IPropertyKeyStore>((__int64 *)this + 9);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 3);
}
