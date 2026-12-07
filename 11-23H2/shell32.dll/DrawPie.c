/*
 * XREFs of DrawPie
 * Callers:
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z
 * Callees:
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z
 */

__int64 __fastcall DrawPie(__int64 a1, _DWORD *a2, int a3, int a4)
{
  int v5; // eax
  int v7; // edi
  int v8; // r10d
  int v11; // r12d
  int v12; // r13d
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  __int64 v18; // [rsp+40h] [rbp-59h]
  __int64 v19; // [rsp+48h] [rbp-51h]
  struct tagRECT v20; // [rsp+68h] [rbp-31h] BYREF
  __int64 v21; // [rsp+78h] [rbp-21h] BYREF
  int v22; // [rsp+80h] [rbp-19h]
  __int64 v23; // [rsp+88h] [rbp-11h] BYREF
  int v24; // [rsp+90h] [rbp-9h]
  unsigned int v25[4]; // [rsp+98h] [rbp-1h] BYREF
  Image v26[8]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+B0h] [rbp+17h]
  int v28; // [rsp+B8h] [rbp+1Fh]

  v5 = a2[2] - *a2;
  v7 = v5;
  v8 = a2[3] - a2[1];
  if ( v5 >= v8 )
  {
    v7 = a2[3] - a2[1];
  }
  v20.left = 0;
  v20.top = 0;
  v11 = (v5 - v7) / 2;
  v20.right = 2 * v7;
  v20.bottom = 2 * v7;
  v12 = (v8 - v7) / 2;
  Gdiplus::Bitmap::Bitmap((Gdiplus::Bitmap *)v26, 2 * v7, 2 * v7);
  v13 = v28;
  v28 = 0;
  if ( !v13 )
  {
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v23, (struct Image *)v26);
    v14 = v24;
    v24 = 0;
    if ( !v14 && !(unsigned int)GdipSetCompositingMode(v23, 0LL) )
    {
      _DrawPie((struct Gdiplus::Graphics *)&v23, &v20, a3, 2 * a4);
      Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v21, a1);
      v15 = v22;
      v16 = v21;
      v22 = 0;
      if ( !v15 && !(unsigned int)GdipSetCompositingMode(v21, 0LL) && !(unsigned int)GdipSetInterpolationMode(v16, 7LL) )
      {
        v25[0] = v11 + *a2;
        v25[1] = v12 + a2[1];
        v25[2] = v7;
        v25[3] = v7;
        Gdiplus::Graphics::DrawImage((__int64)&v21, (__int64)v26, v25, 0, 0, v20.right, v20.bottom, v18, v19, 0LL, 0LL);
        v16 = v21;
      }
      GdipDeleteGraphics(v16);
    }
    GdipDeleteGraphics(v23);
  }
  return GdipDisposeImage(v27);
}
