/*
 * XREFs of ?AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z
 * Callers:
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ
 * Callees:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 */

__int64 __fastcall CControlPanelTasks::AddTasksFromSlowApplets(
        HDSA *this,
        struct IShellFolder2 *a2,
        struct IEnumIDList *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbp

  v3 = (_RTL_CRITICAL_SECTION *)(this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 16));
  LODWORD(a3) = CControlPanelTasks::_LoadAppletTasks(this, a2, 0, a3);
  LeaveCriticalSection(v3);
  return (unsigned int)a3;
}
