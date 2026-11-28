/*
 * XREFs of ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x180541D00
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x180541D9C (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18054329C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x180543F84 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<TASKWITHOVERRIDE>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(40, 8);
  *a1 = v2;
  return v2 != 0LL;
}
