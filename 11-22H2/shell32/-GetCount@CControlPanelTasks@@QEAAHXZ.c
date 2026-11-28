/*
 * XREFs of ?GetCount@CControlPanelTasks@@QEAAHXZ @ 0x1805428D0
 * Callers:
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180480358 (-_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1805424D4 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 */

__int64 __fastcall CControlPanelTasks::GetCount(CControlPanelTasks *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (int)CControlPanelTasks::EnsureLoaded(this, 0LL, 0LL, 0x60u) >= 0 && *(_QWORD *)this )
    return **(unsigned int **)this;
  return v1;
}
