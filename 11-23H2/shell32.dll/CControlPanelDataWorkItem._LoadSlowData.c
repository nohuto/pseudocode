/*
 * XREFs of ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ
 * Callers:
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z
 *     ?AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z
 */

__int64 __fastcall CControlPanelDataWorkItem::_LoadSlowData(CControlPanelDataWorkItem *this)
{
  IUnknown *v1; // rdx
  __int64 *v2; // rdi
  struct IEnumIDList *v3; // r8
  int v5; // esi
  struct IEnumIDList *v6; // r8
  struct IShellFolder2 *v7; // rdx
  HDSA *v8; // rcx
  bool v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 9);
  v2 = (__int64 *)((char *)this + 80);
  v3 = (struct IEnumIDList *)*((_QWORD *)this + 10);
  v10 = 0;
  v5 = CControlPanelAppletList::LoadSlowApplets(*((CControlPanelAppletList **)this + 12), v1, v3, &v10);
  if ( v5 >= 0 && v10 )
  {
    v6 = (struct IEnumIDList *)*v2;
    v7 = (struct IShellFolder2 *)*((_QWORD *)this + 9);
    v8 = (HDSA *)*((_QWORD *)this + 14);
    *((_BYTE *)this + 89) = 1;
    CControlPanelTasks::AddTasksFromSlowApplets(v8, v7, v6);
  }
  SafeRelease<IEnumIDList>(v2);
  return (unsigned int)v5;
}
