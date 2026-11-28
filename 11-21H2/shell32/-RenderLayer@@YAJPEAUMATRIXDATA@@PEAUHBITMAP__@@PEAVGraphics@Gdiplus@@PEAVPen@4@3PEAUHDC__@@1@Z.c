/*
 * XREFs of ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x180591334
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180590CC0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z @ 0x18050D5D8 (-MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z @ 0x180590A98 (--0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z.c)
 *     ??0Matrix@Gdiplus@@QEAA@XZ @ 0x180590B40 (--0Matrix@Gdiplus@@QEAA@XZ.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z @ 0x180590C18 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z.c)
 *     ?DrawRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@HHHH@Z @ 0x180590C78 (-DrawRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVPen@2@HHHH@Z.c)
 *     ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x1805910CC (-HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RenderLayer(
        struct MATRIXDATA *a1,
        HBITMAP a2,
        struct Gdiplus::Graphics *a3,
        struct Gdiplus::Pen *a4,
        struct Gdiplus::Pen *a5,
        HDC hdc,
        HGDIOBJ h)
{
  HDC CompatibleDC; // rbx
  unsigned int v10; // r13d
  int v11; // r14d
  int v12; // r15d
  HGDIOBJ v13; // r13
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  int v21; // ebx
  int hDest; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+64h] [rbp-9Ch]
  HGDIOBJ v25; // [rsp+68h] [rbp-98h]
  HGDIOBJ v26; // [rsp+68h] [rbp-98h]
  _BYTE pv[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int wSrc; // [rsp+74h] [rbp-8Ch]
  int cy; // [rsp+78h] [rbp-88h]
  struct tagRGBQUAD *v30; // [rsp+88h] [rbp-78h]
  HGDIOBJ v31[3]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v32; // [rsp+A8h] [rbp-58h]
  _QWORD *v33; // [rsp+B0h] [rbp-50h]
  _BYTE v34[4]; // [rsp+B8h] [rbp-48h] BYREF
  int v35; // [rsp+BCh] [rbp-44h]
  int v36; // [rsp+C0h] [rbp-40h]
  int v37; // [rsp+C4h] [rbp-3Ch]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  __m128i si128; // [rsp+D8h] [rbp-28h] BYREF

  v32 = a4;
  v31[2] = a1;
  v33 = a5;
  v24 = 0;
  GetObjectW(a2, 32, pv);
  if ( !(unsigned int)DIBSectionUtil::HasPartialAlpha(wSrc, cy, v30) )
  {
    v24 = 1;
    DIBSectionUtil::MakeOpaque(wSrc, cy, v30);
  }
  CompatibleDC = CreateCompatibleDC(hdc);
  if ( CompatibleDC )
  {
    v31[0] = SelectObject(hdc, a2);
    v25 = SelectObject(CompatibleDC, h);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    SHFillRectClr(CompatibleDC, &si128, 0xFFFFFFFFLL);
    if ( (int)wSrc >= 256 || cy >= 256 )
    {
      BitBlt(CompatibleDC, 256 - wSrc, 256 - cy, wSrc, cy, hdc, 0, 0, 0xCC0020u);
    }
    else
    {
      if ( (int)wSrc >= cy )
      {
        v12 = (cy << 8) / (int)wSrc;
        v11 = 256;
      }
      else
      {
        v11 = (int)(wSrc << 8) / cy;
        v12 = 256;
      }
      GdiAlphaBlend(CompatibleDC, 256 - v11, 256 - v12, v11, v12, hdc, 0, 0, wSrc, cy, (BLENDFUNCTION)16711680);
    }
    v26 = SelectObject(CompatibleDC, v25);
    SelectObject(hdc, v31[0]);
    DeleteDC(CompatibleDC);
    Gdiplus::Matrix::Matrix((Gdiplus::Matrix *)v31);
    v13 = v31[0];
    GdipScaleMatrix(v31[0], v14, v15, 0LL);
    GdipShearMatrix(v13, v16, v17, 1LL);
    GdipTranslateMatrix(v13, v18, v19, 1LL);
    v20 = GdipSetWorldTransform(*(_QWORD *)a3, v13);
    if ( v20 )
      *((_DWORD *)a3 + 2) = v20;
    GetObjectW(v26, 32, v34);
    Gdiplus::Bitmap::Bitmap(
      (Gdiplus::Bitmap *)&si128,
      v35,
      v36,
      -v37,
      hDest,
      (unsigned __int8 *)(v38 + v37 * (v36 - 1)));
    Gdiplus::Graphics::DrawImage((__int64)a3, (__int64)&si128);
    v21 = *((_DWORD *)a3 + 2);
    *((_DWORD *)a3 + 2) = 0;
    GdipDisposeImage(si128.m128i_i64[1]);
    GdipDeleteMatrix(v13);
    v10 = v21 != 0 ? 0x80004005 : 0;
    if ( !v21 && v24 )
    {
      Gdiplus::Graphics::DrawRectangle((__int64)a3, v32);
      Gdiplus::Graphics::DrawRectangle((__int64)a3, v33);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v10;
}
