/*
 * XREFs of ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1800FAD68
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800FA974 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x1803F91D4 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 * Callees:
 *     ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z @ 0x1800FAE58 (-CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z.c)
 */

char __fastcall CControlPanelTasks::CanShowTask(CControlPanelTasks *this, const struct CONTROLPANELTASK *a2)
{
  char v2; // bl
  struct ITaskCondition *v4; // rcx

  v2 = 0;
  if ( a2 )
  {
    v4 = (struct ITaskCondition *)*((_QWORD *)a2 + 7);
    if ( !v4
      || (unsigned int)CPL_EvalCondition(v4, *((enum tagCACHEDTASKCONDITION **)this + 14), *((_DWORD *)this + 30)) )
    {
      return 1;
    }
  }
  return v2;
}
