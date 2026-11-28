/*
 * XREFs of ??1CFilterControl@@EEAA@XZ @ 0x180246C30
 * Callers:
 *     ??_GCFilterControl@@EEAAPEAXI@Z @ 0x180246CB8 (--_GCFilterControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z @ 0x18007D50C (--$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800ECD80 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     ??$SafeRelease@UIFilterControlCallback@@@@YAXPEAPEAUIFilterControlCallback@@@Z @ 0x180246B50 (--$SafeRelease@UIFilterControlCallback@@@@YAXPEAPEAUIFilterControlCallback@@@Z.c)
 *     ??$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z @ 0x180246B88 (--$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z.c)
 *     ??$SafeRelease@UIPropertyControl@@@@YAXPEAPEAUIPropertyControl@@@Z @ 0x180246BC0 (--$SafeRelease@UIPropertyControl@@@@YAXPEAPEAUIPropertyControl@@@Z.c)
 *     ??$SafeRelease@UIPropertyKeyStore@@@@YAXPEAPEAUIPropertyKeyStore@@@Z @ 0x180246BF8 (--$SafeRelease@UIPropertyKeyStore@@@@YAXPEAPEAUIPropertyKeyStore@@@Z.c)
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
