/*
 * XREFs of ?GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z @ 0x180542910
 * Callers:
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x18047E9B0 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1805424D4 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 */

struct CONTROLPANELTASK *__fastcall CControlPanelTasks::GetTask(HDSA *this, int a2)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( (int)CControlPanelTasks::EnsureLoaded((CControlPanelTasks *)this, 0LL, 0LL, 0x60u) >= 0 )
    return (struct CONTROLPANELTASK *)DSA_GetItemPtr(*this, a2);
  return (struct CONTROLPANELTASK *)v3;
}
