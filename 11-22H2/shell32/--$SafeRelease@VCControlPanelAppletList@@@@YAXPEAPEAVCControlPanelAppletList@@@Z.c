/*
 * XREFs of ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x18047D7BC
 * Callers:
 *     ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x18047D960 (--1CAppletAndTaskEnum@@EEAA@XZ.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x180519D38 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 * Callees:
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x18047F0CC (-Release@CControlPanelItemListBase@@QEAAKXZ.c)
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
