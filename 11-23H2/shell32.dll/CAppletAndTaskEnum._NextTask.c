/*
 * XREFs of ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?Next@CAppletAndTaskEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 * Callees:
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z
 *     ?GetCount@CControlPanelTasks@@QEAAHXZ
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z
 */

__int64 __fastcall CAppletAndTaskEnum::_NextTask(CAppletAndTaskEnum *this, struct _ITEMID_CHILD **a2)
{
  int AppletOrTaskPidl; // edi
  char v4; // bp
  CControlPanelTasks *v6; // rcx
  int Count; // eax
  int v8; // esi
  const struct CONTROLPANELTASK *ShowableTask; // r9

  AppletOrTaskPidl = 0;
  v4 = 0;
  while ( !v4 )
  {
    v6 = (CControlPanelTasks *)*((_QWORD *)this + 5);
    Count = 0;
    if ( v6 )
    {
      Count = CControlPanelTasks::GetCount(v6);
      v6 = (CControlPanelTasks *)*((_QWORD *)this + 5);
    }
    v8 = *((_DWORD *)this + 12);
    if ( v8 >= Count )
    {
      return 1;
    }
    if ( v6 )
    {
      if ( (int)CControlPanelTasks::GetCount(v6) > v8 )
      {
        ShowableTask = CAppletAndTaskEnum::GetShowableTask(this, v8);
        if ( ShowableTask )
        {
          AppletOrTaskPidl = CTasksFolder::CreateAppletOrTaskPidl(
                               abs32(*((_DWORD *)this + 12)),
                               0,
                               0LL,
                               ShowableTask,
                               0LL,
                               a2);
          v4 = 1;
        }
      }
    }
    ++*((_DWORD *)this + 12);
    if ( AppletOrTaskPidl < 0 )
    {
      return (unsigned int)AppletOrTaskPidl;
    }
  }
  return (unsigned int)AppletOrTaskPidl;
}
