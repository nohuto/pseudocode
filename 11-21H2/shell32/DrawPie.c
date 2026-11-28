/*
 * XREFs of DrawPie @ 0x1804DFAD8
 * Callers:
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z @ 0x180320940 (-_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x18031D140 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x18033B100 (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x18033B184 (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18033BA90 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x1804DF798 (-_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z.c)
 */

__int64 __fastcall DrawPie(HDC a1, _DWORD *a2, unsigned int a3)
{
  int v4; // eax
  int v6; // edi
  int v7; // r10d
  int v9; // r12d
  int v10; // r13d
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  __int64 v16; // [rsp+40h] [rbp-59h]
  __int64 v17; // [rsp+48h] [rbp-51h]
  struct tagRECT v18; // [rsp+68h] [rbp-31h] BYREF
  __int64 v19; // [rsp+78h] [rbp-21h] BYREF
  int v20; // [rsp+80h] [rbp-19h]
  __int64 v21; // [rsp+88h] [rbp-11h] BYREF
  int v22; // [rsp+90h] [rbp-9h]
  unsigned int v23[4]; // [rsp+98h] [rbp-1h] BYREF
  Image v24[8]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+B0h] [rbp+17h]
  int v26; // [rsp+B8h] [rbp+1Fh]

  v4 = a2[2] - *a2;
  v6 = v4;
  v7 = a2[3] - a2[1];
  if ( v4 >= v7 )
    v6 = a2[3] - a2[1];
  v18.left = 0;
  v18.top = 0;
  v9 = (v4 - v6) / 2;
  v18.right = 2 * v6;
  v18.bottom = 2 * v6;
  v10 = (v7 - v6) / 2;
  Gdiplus::Bitmap::Bitmap((Gdiplus::Bitmap *)v24, 2 * v6, 2 * v6);
  v11 = v26;
  v26 = 0;
  if ( !v11 )
  {
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v21, (struct Image *)v24);
    v12 = v22;
    v22 = 0;
    if ( !v12 && !(unsigned int)GdipSetCompositingMode(v21, 0LL) )
    {
      _DrawPie((struct Gdiplus::Graphics *)&v21, &v18, a3);
      Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v19, a1);
      v13 = v20;
      v14 = v19;
      v20 = 0;
      if ( !v13 && !(unsigned int)GdipSetCompositingMode(v19, 0LL) && !(unsigned int)GdipSetInterpolationMode(v14, 7LL) )
      {
        v23[0] = v9 + *a2;
        v23[1] = v10 + a2[1];
        v23[2] = v6;
        v23[3] = v6;
        Gdiplus::Graphics::DrawImage((__int64)&v19, (__int64)v24, v23, 0, 0, v18.right, v18.bottom, v16, v17, 0LL, 0LL);
        v14 = v19;
      }
      GdipDeleteGraphics(v14);
    }
    GdipDeleteGraphics(v21);
  }
  return GdipDisposeImage(v25);
}
