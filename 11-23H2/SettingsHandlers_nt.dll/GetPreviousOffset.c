/*
 * XREFs of GetPreviousOffset
 * Callers:
 *     GetTransitionInfo
 * Callees:
 *     __security_check_cookie
 *     CanCheckPreviousEntry
 *     GetDstDataForPreviousYear
 *     GetLastRuleOffset
 */

__int64 __fastcall GetPreviousOffset(__int64 a1, int a2, int a3, _DWORD *a4)
{
  int DstDataForPreviousYear; // r10d
  __int64 v8; // rcx
  _BYTE v10[20]; // [rsp+20h] [rbp-68h] BYREF
  int v11; // [rsp+34h] [rbp-54h]

  DstDataForPreviousYear = 0;
  if ( !a2 )
  {
    *a4 = a3;
    return (unsigned int)DstDataForPreviousYear;
  }
  if ( !(unsigned int)CanCheckPreviousEntry(a1) )
  {
    goto LABEL_6;
  }
  DstDataForPreviousYear = GetDstDataForPreviousYear(v8, (__int64)v10);
  if ( DstDataForPreviousYear >= 0 )
  {
    if ( *(_DWORD *)(a1 + 20) == v11 )
    {
      return (unsigned int)GetLastRuleOffset((__int64)v10, a4);
    }
LABEL_6:
    *a4 = a3;
  }
  return (unsigned int)DstDataForPreviousYear;
}
