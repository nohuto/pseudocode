/*
 * XREFs of ??0CControlPanelTasks@@QEAA@XZ @ 0x180541F74
 * Callers:
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18047ECC4 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x18051AE10 (-Load@CControlPanelCategoryModuleInner@@QEAAJXZ.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFA18 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=3
CControlPanelTasks *__fastcall CControlPanelTasks::CControlPanelTasks(CControlPanelTasks *this)
{
  *(_QWORD *)this = 0LL;
  `eh vector constructor iterator'(
    (char *)this + 8,
    8LL,
    12LL,
    (void (*)(void *))CDSA<MENUIDMAP>::`default constructor closure');
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 1;
  *((_BYTE *)this + 168) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  return this;
}
