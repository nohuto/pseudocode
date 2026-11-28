/*
 * XREFs of ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x180415D08
 * Callers:
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x180416B54 (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180417800 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x180519400 (-OnDestroy@CControlPanelLink@@UEAAXXZ.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x1806926C8 (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelNavLinkCommand@@QEAA@XZ @ 0x1806922A8 (--1CControlPanelNavLinkCommand@@QEAA@XZ.c)
 */

CControlPanelNavLinkCommand *__fastcall CControlPanelNavLinkCommand::`scalar deleting destructor'(
        CControlPanelNavLinkCommand *this)
{
  CControlPanelNavLinkCommand::~CControlPanelNavLinkCommand(this);
  operator delete(this);
  return this;
}
