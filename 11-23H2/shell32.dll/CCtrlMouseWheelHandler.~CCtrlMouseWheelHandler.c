/*
 * XREFs of ??1CCtrlMouseWheelHandler@@UEAA@XZ
 * Callers:
 *     ??_GCCtrlMouseWheelHandler@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CCtrlMouseWheelHandler::~CCtrlMouseWheelHandler(CCtrlMouseWheelHandler *this)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 3);
  *(_QWORD *)this = &CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
