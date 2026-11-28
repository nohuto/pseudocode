/*
 * XREFs of ?Search@?$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z @ 0x180542A18
 * Callers:
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x180542960 (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?DSA_CPTaskCmpICB@@YAHPEBUCONTROLPANELTASK@@0_J@Z @ 0x1805423F4 (-DSA_CPTaskCmpICB@@YAHPEBUCONTROLPANELTASK@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CONTROLPANELTASK>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, const GUID *a5)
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
    if ( !DSA_CPTaskCmpICB(0LL, ItemPtr, a5) )
      break;
    if ( (int)++v8 >= v7 )
      return 0xFFFFFFFFLL;
  }
  return v8;
}
