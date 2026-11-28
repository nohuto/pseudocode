/*
 * XREFs of ??1CControlPanelDataWorkItem@@MEAA@XZ @ 0x180519F04
 * Callers:
 *     ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x18051A290 (--_GCControlPanelDataWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z @ 0x1800E1680 (--$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800E2598 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x18047F0CC (-Release@CControlPanelItemListBase@@QEAAKXZ.c)
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x18047F10C (-Release@CControlPanelTasks@@QEAAKXZ.c)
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
