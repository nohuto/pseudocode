/*
 * XREFs of ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x180542334
 * Callers:
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x18047E9B0 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180543038 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 * Callees:
 *     ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z @ 0x1803C30DC (-CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z.c)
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
      return 1;
  }
  return v2;
}
