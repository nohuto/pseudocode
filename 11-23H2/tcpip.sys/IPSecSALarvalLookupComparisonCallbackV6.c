/*
 * XREFs of IPSecSALarvalLookupComparisonCallbackV6
 * Callers:
 *     IPSecSALarvalLookupComparisonCallback
 * Callees:
 *     IPSecArbitrateBestMatch
 *     IPSecSACommonHashLookupComparisonCallback
 *     IsTrafficMatchV6
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallbackV6(__int64 a1, _QWORD *a2, __int64 *a3, unsigned int *a4)
{
  __int64 v7; // rbx
  __int64 result; // rax
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF

  v7 = (a1 - 64) & -(__int64)(a1 != 0);
  result = IsTrafficMatchV6((_QWORD *)(v7 + 1064), a2, (__int64)a2);
  if ( (_DWORD)result )
  {
    result = IPSecSACommonHashLookupComparisonCallback(v7, (__int64)a2);
    v10 = result;
    if ( (_DWORD)result )
    {
      IPSecArbitrateBestMatch((__int64)a2, v7, a1, &v10, a3, a4);
      return v10;
    }
  }
  return result;
}
