/*
 * XREFs of CalculateLogicalMonitorRect
 * Callers:
 *     ?LogicalMonitorRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     _MonitorFromPoint
 *     GetScreenRectForDpi
 * Callees:
 *     ExpandMonitorSpaceVertex
 *     ScaleDPIRect
 */

__m128i *__fastcall CalculateLogicalMonitorRect(
        __m128i *a1,
        __m128i *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5)
{
  __int64 v9; // rax

  *a1 = *a2;
  if ( a4 )
  {
    v9 = ExpandMonitorSpaceVertex(a4, a5, a1->m128i_i64[0]);
    ScaleDPIRect((RECT *)a1, a1, a4, a3, v9, a1->m128i_i64[0]);
  }
  return a1;
}
