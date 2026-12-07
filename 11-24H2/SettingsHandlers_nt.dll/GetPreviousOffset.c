/*
 * XREFs of GetPreviousOffset
 * Callers:
 *     GetTransitionInfo
 * Callees:
 *     __security_check_cookie
 *     CanCheckPreviousEntry
 *     GetDstDataForPreviousYear
 *     GetLastRuleOffset
 *     memset_0
 */

__int64 __fastcall GetPreviousOffset(__int64 a1, int a2, int a3, _DWORD *a4)
{
  int DstDataForPreviousYear; // r10d
  _BYTE v9[2]; // [rsp+20h] [rbp-68h] BYREF
  int v10; // [rsp+22h] [rbp-66h]
  __int16 v11; // [rsp+26h] [rbp-62h]
  int v12; // [rsp+34h] [rbp-54h]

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
  v10 = 0;
  v11 = 0;
  memset_0(v9, 0, (unsigned int)(DstDataForPreviousYear + 66));
  DstDataForPreviousYear = GetDstDataForPreviousYear(a1, (__int64)v9);
  if ( DstDataForPreviousYear >= 0 )
  {
    if ( *(_DWORD *)(a1 + 20) == v12 )
    {
      return (unsigned int)GetLastRuleOffset((__int64)v9, a4);
    }
LABEL_6:
    *a4 = a3;
  }
  return (unsigned int)DstDataForPreviousYear;
}
