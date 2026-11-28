/*
 * XREFs of GetDstDataForNextYear @ 0x180276CD4
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1802767B8 (FindObservanceInfoAtUtcTime.c)
 *     GetObservanceEnd @ 0x180277344 (GetObservanceEnd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDstDataForNextYear(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v4; // eax

  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a2 + 64) = *(_WORD *)(a1 + 64);
  *(_WORD *)(a2 + 66) = *(_WORD *)(a1 + 66);
  v3 = *(unsigned __int16 *)(a1 + 16);
  *(_WORD *)(a2 + 16) = v3;
  v4 = *(unsigned __int16 *)(a1 + 16);
  if ( (unsigned __int16)v4 <= *(_WORD *)a1 )
  {
    v3 = (unsigned int)(v4 + 1);
    *(_WORD *)(a2 + 16) = v4 + 1;
  }
  *(_WORD *)a2 = *(_WORD *)a1 + 1;
  return GetRTZIForYear(*(_QWORD *)(a1 + 8), v3, a2 + 20);
}
