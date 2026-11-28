/*
 * XREFs of ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z @ 0x1803F9B34
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803F9E34 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x1800FAB9C (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@USEARCHRESULTINDEX@CAppletAndTaskEnum@@@@QEAAJPEBUSEARCHRESULTINDEX@CAppletAndTaskEnum@@PEAH@Z @ 0x1803F81C8 (-AppendItem@-$CDSA_Base@USEARCHRESULTINDEX@CAppletAndTaskEnum@@@@QEAAJPEBUSEARCHRESULTINDEX@CApp.c)
 */

__int64 __fastcall CAppletAndTaskEnum::_AddRankedTasksToResultList(__int64 a1, struct _DSA **a2, int a3)
{
  int i; // edi
  struct _DSA *v7; // rcx
  __int64 result; // rax
  _QWORD *ItemPtr; // rax
  _QWORD *v10; // rbp
  _QWORD *v11; // rcx
  int v12; // esi
  int j; // ebx
  const struct _GUID *v14; // rax
  CControlPanelTasks *v15; // rcx
  int TaskIndex; // eax
  _BYTE v17[4]; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+24h] [rbp-34h]

  for ( i = 0; ; ++i )
  {
    v7 = *a2;
    result = *a2 ? *(unsigned int *)v7 : 0LL;
    if ( i >= (int)result )
      break;
    ItemPtr = DSA_GetItemPtr(v7, i);
    v10 = ItemPtr;
    if ( ItemPtr )
    {
      v11 = (_QWORD *)ItemPtr[66];
      if ( v11 )
      {
        v12 = *v11 ? *(_DWORD *)*v11 : 0;
        for ( j = 0; j < v12; ++j )
        {
          v14 = (const struct _GUID *)DSA_GetItemPtr(*(HDSA *)v10[66], j);
          if ( v14 )
          {
            if ( *(_DWORD *)&v14[4].Data2 == a3 )
            {
              v15 = *(CControlPanelTasks **)(a1 + 40);
              if ( v15 )
              {
                TaskIndex = CControlPanelTasks::GetTaskIndex(v15, v14);
                if ( TaskIndex >= 0 )
                {
                  v17[0] = 0;
                  v18 = TaskIndex;
                  CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTINDEX>::AppendItem((HDSA *)(a1 + 80), v17);
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
