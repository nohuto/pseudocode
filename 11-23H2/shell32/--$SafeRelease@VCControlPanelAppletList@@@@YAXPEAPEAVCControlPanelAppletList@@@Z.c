/*
 * XREFs of ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x18047CF9C
 * Callers:
 *     ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x18047D140 (--1CAppletAndTaskEnum@@EEAA@XZ.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1805196A8 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 * Callees:
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x18047E92C (-Release@CControlPanelItemListBase@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CControlPanelAppletList>(CControlPanelItemListBase **a1)
{
  CControlPanelItemListBase *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CControlPanelItemListBase::Release(v1);
  return (int)v1;
}
