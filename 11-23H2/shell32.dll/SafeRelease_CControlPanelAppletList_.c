/*
 * XREFs of ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z
 * Callers:
 *     ??1CAppletAndTaskEnum@@EEAA@XZ
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ
 * Callees:
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ
 */

CControlPanelItemListBase *__fastcall SafeRelease<CControlPanelAppletList>(CControlPanelItemListBase **a1)
{
  CControlPanelItemListBase *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CControlPanelItemListBase *)CControlPanelItemListBase::Release(result);
  }
  return result;
}
