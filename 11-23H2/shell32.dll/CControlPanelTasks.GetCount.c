/*
 * XREFs of ?GetCount@CControlPanelTasks@@QEAAHXZ
 * Callers:
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z
 */

__int64 __fastcall CControlPanelTasks::GetCount(CControlPanelTasks *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (int)CControlPanelTasks::EnsureLoaded(this, 0LL, 0LL, 0x60u) >= 0 && *(_QWORD *)this )
  {
    return **(unsigned int **)this;
  }
  return v1;
}
