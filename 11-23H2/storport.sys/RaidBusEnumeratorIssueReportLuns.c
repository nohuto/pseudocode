/*
 * XREFs of RaidBusEnumeratorIssueReportLuns
 * Callers:
 *     RaidBusEnumeratorGetLunListFromTarget
 * Callees:
 *     RaidBusEnumeratorAllocateReportLunsResources
 *     RaidBusEnumeratorBuildReportLuns
 *     RaidBusEnumeratorIssueSynchronousRequest
 */

__int64 __fastcall RaidBusEnumeratorIssueReportLuns(
        __int64 *a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int8 **a5)
{
  __int64 *v5; // rbp
  unsigned int v8; // edi
  unsigned int v9; // edx
  __int64 result; // rax
  __int64 v13; // rbx
  unsigned __int8 *v14; // rdx
  __int64 v15; // rcx
  unsigned __int8 v16; // [rsp+20h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v5 = a1 + 8;
  v8 = 0;
  v9 = *a4;
  v17 = 0LL;
  result = RaidBusEnumeratorAllocateReportLunsResources(a1, v9, (__int64)(a1 + 8));
  if ( (int)result >= 0 )
  {
    RaidBusEnumeratorBuildReportLuns(a1, a2, v5, *a4, &v17);
    v13 = v17;
    result = RaidBusEnumeratorIssueSynchronousRequest(a1, a3, v5, v17, v16);
    if ( (int)result < 0 )
    {
      if ( (_DWORD)result == -1073741789 )
      {
        return 3221225486LL;
      }
    }
    else
    {
      if ( *(_BYTE *)(*a1 + 442) == 1 )
      {
        v14 = *(unsigned __int8 **)(v13 + 64);
      }
      else
      {
        v14 = *(unsigned __int8 **)(v13 + 24);
      }
      v15 = v14[3] | ((v14[2] | ((v14[1] | (*v14 << 8)) << 8)) << 8);
      if ( (unsigned int)v15 >= (int)v15 + 8 )
      {
        return 3221225860LL;
      }
      else
      {
        if ( *a4 < (unsigned __int64)(v15 + 8) )
        {
          *a4 = v15 + 8;
          v8 = -1073741789;
        }
        result = v8;
        *a5 = v14;
      }
    }
  }
  return result;
}
