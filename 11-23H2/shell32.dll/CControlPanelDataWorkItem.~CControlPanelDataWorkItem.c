/*
 * XREFs of ??1CControlPanelDataWorkItem@@MEAA@XZ
 * Callers:
 *     ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ
 *     ?Release@CControlPanelTasks@@QEAAKXZ
 */

void __fastcall CControlPanelDataWorkItem::~CControlPanelDataWorkItem(CControlPanelDataWorkItem *this)
{
  *(_QWORD *)this = &CControlPanelDataWorkItem::`vftable';
  SafeRelease<ITrackEvents>((__int64 *)this + 16);
  SafeRelease<IShellFolder2>((__int64 *)this + 9);
  CControlPanelItemListBase::Release(*((CControlPanelItemListBase **)this + 12));
  CControlPanelItemListBase::Release(*((CControlPanelItemListBase **)this + 13));
  CControlPanelTasks::Release(*((CControlPanelTasks **)this + 14));
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
