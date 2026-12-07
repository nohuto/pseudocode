/*
 * XREFs of ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ
 *     ?OnDestroy@CControlPanelLink@@UEAAXXZ
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z
 * Callees:
 *     ??1CControlPanelNavLinkCommand@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CControlPanelNavLinkCommand::`scalar deleting destructor'(LPVOID *this)
{
  CControlPanelNavLinkCommand::~CControlPanelNavLinkCommand(this);
  operator delete(this);
  return this;
}
