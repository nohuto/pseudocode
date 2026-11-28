/*
 * XREFs of ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x1803F7F50
 * Callers:
 *     ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x1803F8064 (--1CAppletAndTaskEnum@@EEAA@XZ.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x18048AE4C (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 * Callees:
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1800FA940 (-Release@CControlPanelTasks@@QEAAKXZ.c)
 */

CControlPanelTasks *__fastcall SafeRelease<CControlPanelTasks>(CControlPanelTasks **a1)
{
  CControlPanelTasks *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CControlPanelTasks *)CControlPanelTasks::Release(result);
  return result;
}
