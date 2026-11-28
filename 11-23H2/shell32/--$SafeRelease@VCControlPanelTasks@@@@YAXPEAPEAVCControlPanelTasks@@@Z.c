/*
 * XREFs of ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x18047CFC0
 * Callers:
 *     ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x18047D140 (--1CAppletAndTaskEnum@@EEAA@XZ.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1805196A8 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 * Callees:
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x18047E96C (-Release@CControlPanelTasks@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CControlPanelTasks>(CControlPanelTasks **a1)
{
  CControlPanelTasks *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CControlPanelTasks::Release(v1);
  return (int)v1;
}
