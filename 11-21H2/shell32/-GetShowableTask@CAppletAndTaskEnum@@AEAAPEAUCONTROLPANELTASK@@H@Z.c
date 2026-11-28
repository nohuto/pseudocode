/*
 * XREFs of ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x1803F91D4
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FAA60 (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FAB40 (-_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1800FAD68 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 *     ?GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z @ 0x1804BFB50 (-GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z.c)
 */

struct CONTROLPANELTASK *__fastcall CAppletAndTaskEnum::GetShowableTask(CAppletAndTaskEnum *this, int a2)
{
  struct CONTROLPANELTASK *result; // rax
  CControlPanelTasks *v4; // rcx
  const struct CONTROLPANELTASK *Task; // rbx

  result = 0LL;
  v4 = (CControlPanelTasks *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    Task = CControlPanelTasks::GetTask(v4, a2);
    return (struct CONTROLPANELTASK *)((unsigned __int64)Task & -(__int64)(CControlPanelTasks::CanShowTask(
                                                                             *((CControlPanelTasks **)this + 5),
                                                                             Task) != 0));
  }
  return result;
}
