/*
 * XREFs of ?_DrawWaterline@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 * Callers:
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z
 * Callees:
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z
 *     __security_check_cookie
 */

void __fastcall COperationStatusTileRateChart::_DrawWaterline(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        LONG a5)
{
  HWND v6; // rcx
  tagRECT rc; // [rsp+20h] [rbp-48h] BYREF

  v6 = (HWND)*((_QWORD *)this + 3);
  rc.left = 2;
  rc.top = a5;
  rc.right = a4 + -IsHighDPI(v6) - 2;
  rc.bottom = a5 + 1;
  if ( OffsetRect(&rc, a3, 0) )
  {
    SHFillRectClr((__int64)a2->hdc, (__int64)&rc, *((unsigned int *)this + 51));
  }
}
