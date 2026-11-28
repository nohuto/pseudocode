/*
 * XREFs of ??1CRemovePropertiesDropTarget@@EEAA@XZ @ 0x1803A3B90
 * Callers:
 *     ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z @ 0x1803A3C70 (--_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CRemovePropertiesDropTarget::~CRemovePropertiesDropTarget(CRemovePropertiesDropTarget *this)
{
  *((_QWORD *)this + 2) = &CRemovePropertiesDropTarget::`vftable'{for `IDropTarget'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
