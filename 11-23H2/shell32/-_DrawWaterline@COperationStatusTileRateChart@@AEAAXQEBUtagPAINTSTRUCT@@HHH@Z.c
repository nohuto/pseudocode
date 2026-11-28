/*
 * XREFs of ?_DrawWaterline@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1801BA8D8
 * Callers:
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1801BA984 (-_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1801DCC5E (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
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
  rc.right = a4 + -((unsigned int)IsHighDPI(v6) != 0) - 2;
  rc.bottom = a5 + 1;
  if ( OffsetRect(&rc, a3, 0) )
    SHFillRectClr(a2->hdc, &rc, *((unsigned int *)this + 51));
}
