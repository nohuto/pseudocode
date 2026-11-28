/*
 * XREFs of ?_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x18016B6BA
 * Callers:
 *     ?_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x180378E88 (-_DrawOverlayFoundation@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x18059C4C8 (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawOverlayFrame(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        LONG a5)
{
  HWND v6; // rcx
  tagRECT rcDst; // [rsp+20h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+30h] [rbp-30h] BYREF
  tagRECT v11; // [rsp+40h] [rbp-20h] BYREF

  v6 = (HWND)*((_QWORD *)this + 3);
  rc.top = 0;
  rc.left = 0;
  rc.bottom = a5;
  rc.right = a4 - ((unsigned int)IsHighDPI(v6) != 0);
  if ( OffsetRect(&rc, a3, 0) )
  {
    if ( CopyRect(&rcDst, &rc) )
    {
      rcDst.top += 6;
      if ( SubtractRect(&v11, &rc, &rcDst) )
        SHFillRectClr(a2->hdc, &v11, *((unsigned int *)this + 50));
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      --rcDst.bottom;
      if ( SubtractRect(&v11, &rc, &rcDst) )
        SHFillRectClr(a2->hdc, &v11, *((unsigned int *)this + 50));
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      ++rcDst.left;
      if ( SubtractRect(&v11, &rc, &rcDst) )
        SHFillRectClr(a2->hdc, &v11, *((unsigned int *)this + 50));
    }
    if ( CopyRect(&rcDst, &rc) )
    {
      --rcDst.right;
      if ( SubtractRect(&v11, &rc, &rcDst) )
      {
        SHFillRectClr(a2->hdc, &v11, *((unsigned int *)this + 50));
        if ( (unsigned int)IsHighDPI(*((HWND *)this + 3)) )
        {
          if ( OffsetRect(&v11, 1, 0) )
            SHFillRectClr(a2->hdc, &v11, *((unsigned int *)this + 50));
        }
      }
    }
  }
}
