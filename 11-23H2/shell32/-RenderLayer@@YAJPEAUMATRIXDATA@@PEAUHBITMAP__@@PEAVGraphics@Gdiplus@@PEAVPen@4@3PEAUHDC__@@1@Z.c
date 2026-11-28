/*
 * XREFs of ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x18063F5F4
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18063EF80 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z @ 0x18063ED58 (--0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z.c)
 *     ??0Matrix@Gdiplus@@QEAA@XZ @ 0x18063EE00 (--0Matrix@Gdiplus@@QEAA@XZ.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z @ 0x18063EED8 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z.c)
 *     ?DrawRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@HHHH@Z @ 0x18063EF38 (-DrawRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVPen@2@HHHH@Z.c)
 *     ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x18063F38C (-HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z.c)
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
  int v9; // r13d
  struct tagRGBQUAD *v10; // rbx
  unsigned __int64 v11; // rcx
  BYTE *p_rgbReserved; // rax
  __int64 v13; // rdx
  HDC CompatibleDC; // rbx
  int v15; // esi
  int v16; // r14d
  HGDIOBJ v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  int v25; // ebx
  unsigned int v26; // r15d
  int hDest; // [rsp+20h] [rbp-E0h]
  HGDIOBJ v29; // [rsp+68h] [rbp-98h]
  HGDIOBJ v30; // [rsp+68h] [rbp-98h]
  HGDIOBJ v31[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v32; // [rsp+88h] [rbp-78h]
  _QWORD *v33; // [rsp+90h] [rbp-70h]
  _BYTE pv[4]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int wSrc; // [rsp+9Ch] [rbp-64h]
  int cy; // [rsp+A0h] [rbp-60h]
  struct tagRGBQUAD *v37; // [rsp+B0h] [rbp-50h]
  _BYTE v38[4]; // [rsp+B8h] [rbp-48h] BYREF
  int v39; // [rsp+BCh] [rbp-44h]
  int v40; // [rsp+C0h] [rbp-40h]
  int v41; // [rsp+C4h] [rbp-3Ch]
  __int64 v42; // [rsp+D0h] [rbp-30h]
  __m128i si128; // [rsp+D8h] [rbp-28h] BYREF

  v32 = a4;
  v31[2] = a1;
  v33 = a5;
  v9 = 0;
  GetObjectW(a2, 32, pv);
  v10 = v37;
  if ( !(unsigned int)DIBSectionUtil::HasPartialAlpha(wSrc, cy, v37) )
  {
    v9 = 1;
    v11 = (unsigned int)cy * (unsigned __int64)wSrc;
    if ( v11 <= 0xFFFFFFFF )
    {
      if ( (_DWORD)v11 )
      {
        p_rgbReserved = &v10->rgbReserved;
        v13 = (unsigned int)v11;
        do
        {
          *p_rgbReserved = -1;
          p_rgbReserved += 4;
          --v13;
        }
        while ( v13 );
      }
    }
  }
  CompatibleDC = CreateCompatibleDC(hdc);
  if ( CompatibleDC )
  {
    v31[0] = SelectObject(hdc, a2);
    v29 = SelectObject(CompatibleDC, h);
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
        v16 = (cy << 8) / (int)wSrc;
        v15 = 256;
      }
      else
      {
        v15 = (int)(wSrc << 8) / cy;
        v16 = 256;
      }
      GdiAlphaBlend(CompatibleDC, 256 - v15, 256 - v16, v15, v16, hdc, 0, 0, wSrc, cy, (BLENDFUNCTION)16711680);
    }
    v30 = SelectObject(CompatibleDC, v29);
    SelectObject(hdc, v31[0]);
    DeleteDC(CompatibleDC);
    Gdiplus::Matrix::Matrix((Gdiplus::Matrix *)v31);
    v17 = v31[0];
    GdipScaleMatrix(v31[0], v18, v19, 0LL);
    GdipShearMatrix(v17, v20, v21, 1LL);
    GdipTranslateMatrix(v17, v22, v23, 1LL);
    v24 = GdipSetWorldTransform(*(_QWORD *)a3, v17);
    if ( v24 )
      *((_DWORD *)a3 + 2) = v24;
    GetObjectW(v30, 32, v38);
    Gdiplus::Bitmap::Bitmap(
      (Gdiplus::Bitmap *)&si128,
      v39,
      v40,
      -v41,
      hDest,
      (unsigned __int8 *)(v42 + v41 * (v40 - 1)));
    Gdiplus::Graphics::DrawImage((__int64)a3, (__int64)&si128);
    v25 = *((_DWORD *)a3 + 2);
    *((_DWORD *)a3 + 2) = 0;
    v26 = v25 != 0 ? 0x80004005 : 0;
    GdipDisposeImage(si128.m128i_i64[1]);
    GdipDeleteMatrix(v31[0]);
    if ( !v25 && v9 )
    {
      Gdiplus::Graphics::DrawRectangle((__int64)a3, v32);
      Gdiplus::Graphics::DrawRectangle((__int64)a3, v33);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v26;
}
