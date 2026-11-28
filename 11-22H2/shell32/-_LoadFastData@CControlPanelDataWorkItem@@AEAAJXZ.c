/*
 * XREFs of ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18051DF14
 * Callers:
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x18051A540 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x18054243C (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1805424D4 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1805A8784 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1805A88B0 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::_LoadFastData(CControlPanelDataWorkItem *this)
{
  int v2; // edi
  struct IEnumIDList *v3; // r8
  struct IShellFolder2 *v4; // rdx
  CControlPanelTasks *v5; // rcx

  v2 = CControlPanelCategoryList::EnsureLoaded(*((CControlPanelCategoryList **)this + 13));
  if ( v2 >= 0 )
  {
    v2 = CControlPanelAppletList::EnsureLoaded(
           *((CControlPanelAppletList **)this + 12),
           0x2060u,
           (struct IShellFolder2 **)this + 9,
           (struct IEnumIDList **)this + 10);
    if ( v2 >= 0 )
    {
      v3 = (struct IEnumIDList *)*((_QWORD *)this + 10);
      v4 = (struct IShellFolder2 *)*((_QWORD *)this + 9);
      v5 = (CControlPanelTasks *)*((_QWORD *)this + 14);
      *((_BYTE *)this + 89) = 1;
      if ( (int)CControlPanelTasks::EnsureLoaded(v5, v4, v3, 0x2060u) >= 0 )
      {
        if ( *((_BYTE *)this + 90) )
          CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 14));
      }
    }
  }
  return (unsigned int)v2;
}
