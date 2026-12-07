/*
 * XREFs of ?Search@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEBAHPEBUTASKWITHOVERRIDE@@HP6AH00_J@Z1I@Z
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z
 * Callees:
 *     ?DSA_CPTaskWOCmpICB@@YAHPEBUTASKWITHOVERRIDE@@0_J@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CDSA_Base<TASKWITHOVERRIDE>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HDSA v5; // rax
  int v7; // edi
  unsigned int v8; // ebx
  const struct TASKWITHOVERRIDE *ItemPtr; // rax

  v5 = *a1;
  if ( !*a1 )
  {
    return 0xFFFFFFFFLL;
  }
  v7 = *(_DWORD *)v5;
  v8 = 0;
  if ( *(int *)v5 <= 0 )
  {
    return 0xFFFFFFFFLL;
  }
  while ( 1 )
  {
    ItemPtr = (const struct TASKWITHOVERRIDE *)DSA_GetItemPtr(*a1, v8);
    if ( !DSA_CPTaskWOCmpICB(0LL, ItemPtr, a5) )
    {
      break;
    }
    if ( (int)++v8 >= v7 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  return v8;
}
