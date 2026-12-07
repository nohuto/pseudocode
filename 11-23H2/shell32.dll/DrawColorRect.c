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
  Gdiplus::Graphics *v6; // rax
  __int64 *v7; // rbx
  __int64 top; // r9
  __int64 v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+28h] [rbp-30h]
  _BYTE v11[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  unsigned int v13; // [rsp+78h] [rbp+20h] BYREF

  v6 = (Gdiplus::Graphics *)GdipAlloc(16LL);
  if ( v6 )
  {
    v7 = (__int64 *)Gdiplus::Graphics::Graphics(v6, a1);
    if ( v7 )
    {
      v13 = BYTE2(a2) | ((BYTE1(a2) | ((a2 | 0xFFFFFF00) << 8)) << 8);
      Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v11, (const struct Gdiplus::Color *)&v13);
      top = (unsigned int)a3->top;
      LODWORD(v10) = a3->bottom - top;
      LODWORD(v9) = a3->right - a3->left;
      Gdiplus::Graphics::FillRectangle((__int64)v7, (__int64)v11, (unsigned int)a3->left, top, v9, v10);
      GdipDeleteGraphics(*v7);
      GdipFree((__int64)v7);
      GdipDeleteBrush(v12);
    }
  }
}
