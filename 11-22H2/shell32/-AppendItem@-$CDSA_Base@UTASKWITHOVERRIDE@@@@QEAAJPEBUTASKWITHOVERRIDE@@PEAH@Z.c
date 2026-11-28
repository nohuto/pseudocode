/*
 * XREFs of ?AppendItem@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAJPEBUTASKWITHOVERRIDE@@PEAH@Z @ 0x180542258
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x180542BA4 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180543B8C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 */

__int64 __fastcall CDSA_Base<TASKWITHOVERRIDE>::AppendItem(HDSA *a1, const void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
