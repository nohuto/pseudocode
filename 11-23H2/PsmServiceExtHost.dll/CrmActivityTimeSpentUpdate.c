/*
 * XREFs of CrmActivityTimeSpentUpdate
 * Callers:
 *     CrmActivityUpdate
 *     CrmSrvActivityStop
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall CrmActivityTimeSpentUpdate(__int64 a1, int a2)
{
  ULONGLONG result; // rax
  LARGE_INTEGER v5; // rdx
  LONGLONG v6; // rcx
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 160) )
  {
    result = RtlQueryUnbiasedInterruptTime(&InterruptTime);
    v5 = InterruptTime;
    v6 = InterruptTime.QuadPart - *(_QWORD *)(a1 + 192);
    if ( a2 && (a2 != 2 || (result = *(unsigned int *)(a1 + 96), *(_DWORD *)(a1 + 100) == (_DWORD)result)) )
    {
      *(_QWORD *)(a1 + 200) += v6;
    }
    else
    {
      *(_QWORD *)(a1 + 208) += v6;
    }
    *(LARGE_INTEGER *)(a1 + 192) = v5;
  }
  return result;
}
