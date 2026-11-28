/*
 * XREFs of GetDstDataForNextYear @ 0x1801F4398
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1801F3EC4 (FindObservanceInfoAtUtcTime.c)
 *     GetObservanceEnd @ 0x1801F498C (GetObservanceEnd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDstDataForNextYear(__int16 *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int16 v4; // ax

  *(_QWORD *)(a2 + 8) = *((_QWORD *)a1 + 1);
  *(_WORD *)(a2 + 64) = a1[32];
  *(_WORD *)(a2 + 66) = a1[33];
  v3 = (unsigned __int16)a1[8];
  *(_WORD *)(a2 + 16) = v3;
  v4 = *a1;
  if ( (unsigned __int16)a1[8] <= (unsigned __int16)*a1 )
  {
    v3 = (unsigned __int16)a1[8];
    LOWORD(v3) = v3 + 1;
    *(_WORD *)(a2 + 16) = v3;
    v4 = *a1;
  }
  *(_WORD *)a2 = v4 + 1;
  return GetRTZIForYear(*((_QWORD *)a1 + 1), v3, a2 + 20);
}
