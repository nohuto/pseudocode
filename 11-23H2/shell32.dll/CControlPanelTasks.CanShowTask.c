/*
 * XREFs of ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z
 * Callees:
 *     ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z
 */

char __fastcall CControlPanelTasks::CanShowTask(enum tagCACHEDTASKCONDITION **this, const struct CONTROLPANELTASK *a2)
{
  char v2; // bl
  struct ITaskCondition *v4; // rcx

  v2 = 0;
  if ( a2 )
  {
    v4 = (struct ITaskCondition *)*((_QWORD *)a2 + 7);
    if ( !v4 || (unsigned int)CPL_EvalCondition(v4, this[14], *((unsigned int *)this + 30)) )
    {
      return 1;
    }
  }
  return v2;
}
