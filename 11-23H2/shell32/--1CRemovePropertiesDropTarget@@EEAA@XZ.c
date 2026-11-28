/*
 * XREFs of ??1CRemovePropertiesDropTarget@@EEAA@XZ @ 0x180424858
 * Callers:
 *     ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z @ 0x180424940 (--_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CRemovePropertiesDropTarget::~CRemovePropertiesDropTarget(CRemovePropertiesDropTarget *this)
{
  *((_QWORD *)this + 2) = &CRemovePropertiesDropTarget::`vftable'{for `IDropTarget'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
