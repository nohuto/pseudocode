/*
 * XREFs of ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z @ 0x1801B7BE0
 * Callers:
 *     ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1801BA1F2 (-_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1803FD74C (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1801DCC5E (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     ?CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z @ 0x1803F57F8 (-CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::BitBltToDCAndSelectPreviousBitmap(
        HWND *this,
        HDC a2,
        HDC a3,
        HBITMAP a4,
        HBITMAP h,
        bool a6,
        int a7)
{
  int v7; // r12d
  HBITMAP v8; // rdi
  HBITMAP v9; // rbx
  unsigned int Error; // esi
  bool v13; // dl
  COperationStatusTileRateChart *v14; // rcx
  HBITMAP MirroredBitmap; // rax
  _BYTE pv[4]; // [rsp+60h] [rbp-68h] BYREF
  int v20; // [rsp+64h] [rbp-64h]
  int cy; // [rsp+68h] [rbp-60h]

  v7 = 1;
  v8 = h;
  v9 = 0LL;
  Error = -2147467259;
  v13 = !a6;
  if ( a6 )
  {
    SelectObject(a3, h);
    MirroredBitmap = COperationStatusTileRateChart::CreateMirroredBitmap(v14, a4);
    v9 = MirroredBitmap;
    v13 = !a6;
    if ( MirroredBitmap )
    {
      v8 = (HBITMAP)SelectObject(a3, MirroredBitmap);
      v13 = !a6;
      if ( v8 )
        goto LABEL_6;
    }
  }
  if ( !v13 )
    goto LABEL_14;
  if ( v9 )
LABEL_6:
    a4 = v9;
  if ( GetObjectW(a4, 32, pv) )
  {
    if ( !a6 || !(unsigned int)IsHighDPI(this[3]) )
      v7 = 0;
    if ( BitBlt(a2, a7 - v7, 0, v20, cy, a3, 0, 0, 0xCC0020u) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
  }
LABEL_14:
  if ( v9 )
    DeleteObject(v9);
  SelectObject(a3, v8);
  return Error;
}
