/*
 * XREFs of ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<CONTROLPANELTASK>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(96, a2);
  *a1 = v3;
  return v3 != 0LL;
}
