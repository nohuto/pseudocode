/*
 * XREFs of ?DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z
 * Callers:
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z
 *     ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z
 *     ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z
 */

void __fastcall DrawColorRect(__int64 a1, int a2, const struct tagRECT *a3)
{
  Gdiplus::Graphics *v5; // rax
  __int64 *v6; // rbx
  _BYTE v7[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  unsigned int v9; // [rsp+78h] [rbp+20h] BYREF

  v5 = (Gdiplus::Graphics *)GdipAlloc(16LL);
  if ( v5 )
  {
    v6 = (__int64 *)Gdiplus::Graphics::Graphics(v5, a1);
    if ( v6 )
    {
      v9 = BYTE2(a2) | ((BYTE1(a2) | ((a2 | 0xFFFFFF00) << 8)) << 8);
      Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v7, (const struct Gdiplus::Color *)&v9);
      Gdiplus::Graphics::FillRectangle((__int64)v6, (__int64)v7);
      GdipDeleteGraphics(*v6);
      GdipFree((__int64)v6);
      GdipDeleteBrush(v8);
    }
  }
}
