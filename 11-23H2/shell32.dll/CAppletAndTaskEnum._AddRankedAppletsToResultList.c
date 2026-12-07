/*
 * XREFs of ?_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@@Z
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 * Callees:
 *     ?AppendItem@?$CDSA_Base@USEARCHRESULTINDEX@CAppletAndTaskEnum@@@@QEAAJPEBUSEARCHRESULTINDEX@CAppletAndTaskEnum@@PEAH@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

__int64 __fastcall CAppletAndTaskEnum::_AddRankedAppletsToResultList(__int64 a1, struct _DSA **a2)
{
  int i; // ebx
  struct _DSA *v5; // rcx
  __int64 result; // rax
  _DWORD *ItemPtr; // rax
  char v8[4]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+24h] [rbp-14h]

  for ( i = 0; ; ++i )
  {
    v5 = *a2;
    result = *a2 ? *(unsigned int *)v5 : 0LL;
    if ( i >= (int)result )
    {
      break;
    }
    ItemPtr = DSA_GetItemPtr(v5, i);
    v8[0] = 1;
    v9 = ItemPtr[130];
    CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTINDEX>::AppendItem((HDSA *)(a1 + 80), v8);
  }
  return result;
}
