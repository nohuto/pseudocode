/*
 * XREFs of ??0CControlPanelAppletList@@QEAA@XZ @ 0x1805A8074
 * Callers:
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18047ECC4 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x18051AE10 (-Load@CControlPanelCategoryModuleInner@@QEAAJXZ.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFA18 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
CControlPanelAppletList *__fastcall CControlPanelAppletList::CControlPanelAppletList(CControlPanelAppletList *this)
{
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CControlPanelAppletList::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  `eh vector constructor iterator'(
    (char *)this + 32,
    8LL,
    12LL,
    (void (*)(void *))CDSA<MENUIDMAP>::`default constructor closure');
  *((_DWORD *)this + 32) = -1;
  *((_BYTE *)this + 132) = 0;
  return this;
}
