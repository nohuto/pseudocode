/*
 * XREFs of ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800FD1E8
 * Callers:
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1800FD120 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z @ 0x1800FD24C (--$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z.c)
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z @ 0x1800FD284 (-LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z.c)
 *     ?AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1804BF810 (-AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::_LoadSlowData(CControlPanelDataWorkItem *this)
{
  struct IShellFolder2 *v1; // rdx
  struct IEnumIDList **v2; // rdi
  struct IEnumIDList *v3; // r8
  int v5; // esi
  struct IEnumIDList *v7; // r8
  struct IShellFolder2 *v8; // rdx
  CControlPanelTasks *v9; // rcx
  bool v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = (struct IShellFolder2 *)*((_QWORD *)this + 9);
  v2 = (struct IEnumIDList **)((char *)this + 80);
  v3 = (struct IEnumIDList *)*((_QWORD *)this + 10);
  v10 = 0;
  v5 = CControlPanelAppletList::LoadSlowApplets(*((_QWORD *)this + 12), v1, v3, &v10);
  if ( v5 >= 0 && v10 )
  {
    v7 = *v2;
    v8 = (struct IShellFolder2 *)*((_QWORD *)this + 9);
    v9 = (CControlPanelTasks *)*((_QWORD *)this + 14);
    *((_BYTE *)this + 89) = 1;
    CControlPanelTasks::AddTasksFromSlowApplets(v9, v8, v7);
  }
  SafeRelease<IEnumIDList>(v2);
  return (unsigned int)v5;
}
