/*
 * XREFs of ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x1805420C4
 * Callers:
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180542AF0 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18054329C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?DSA_CPAppletIdCmpCB@@YAHPEBUAPPLETTASKS@@0_J@Z @ 0x180541D30 (-DSA_CPAppletIdCmpCB@@YAHPEBUAPPLETTASKS@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<APPLETTASKS>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, const GUID *a5)
{
  HDSA v5; // rax
  int v7; // edi
  unsigned int v8; // ebx
  const GUID *ItemPtr; // rax

  v5 = *a1;
  if ( !*a1 )
    return 0xFFFFFFFFLL;
  v7 = *(_DWORD *)v5;
  v8 = 0;
  if ( *(int *)v5 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const GUID *)DSA_GetItemPtr(*a1, v8);
    if ( !DSA_CPAppletIdCmpCB(0LL, ItemPtr, a5) )
      break;
    if ( (int)++v8 >= v7 )
      return 0xFFFFFFFFLL;
  }
  return v8;
}
