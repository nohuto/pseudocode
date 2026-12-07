/*
 * XREFs of ValidateGestureCaller
 * Callers:
 *     NtUserInjectGesture
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall ValidateGestureCaller(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  v3 = *(_QWORD *)(a1 + 464);
  if ( v3 == grpdeskRitInput && v3 == *(_QWORD *)(a2 + 24) )
  {
    if ( (unsigned __int8)CheckAccess(*(_QWORD *)(a1 + 432) + 896LL, *(_QWORD *)(*(_QWORD *)(a2 + 16) + 432LL) + 896LL) )
    {
      return 1LL;
    }
    UserSetLastError(5);
    EtwTraceUIPIMsgError(*(_QWORD *)(a1 + 432), *(_QWORD *)(*(_QWORD *)(a2 + 16) + 432LL), 281LL, 0LL, 0LL);
  }
  else
  {
    UserSetLastError(5);
  }
  return 0LL;
}
