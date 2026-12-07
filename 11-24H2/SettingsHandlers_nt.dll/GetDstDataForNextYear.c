/*
 * XREFs of GetDstDataForNextYear
 * Callers:
 *     FindObservanceInfoAtUtcTime
 *     GetObservanceEnd
 * Callees:
 *     GetRTZIForYear
 */

__int64 __fastcall GetDstDataForNextYear(__int64 a1, __int64 a2)
{
  unsigned __int16 v3; // dx
  unsigned __int16 v4; // ax

  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a2 + 64) = *(_WORD *)(a1 + 64);
  *(_WORD *)(a2 + 66) = *(_WORD *)(a1 + 66);
  v3 = *(_WORD *)(a1 + 16);
  *(_WORD *)(a2 + 16) = v3;
  v4 = *(_WORD *)(a1 + 16);
  if ( v4 <= *(_WORD *)a1 )
  {
    v3 = v4 + 1;
    *(_WORD *)(a2 + 16) = v4 + 1;
  }
  *(_WORD *)a2 = *(_WORD *)a1 + 1;
  return GetRTZIForYear(*(HKEY *)(a1 + 8), v3, (BYTE *)(a2 + 20));
}
