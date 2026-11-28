/*
 * XREFs of ?_CreateMirroredBitmap@@YAPEAUHBITMAP__@@PEAU1@HHPEBII@Z @ 0x1804C8A2C
 * Callers:
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x1804C7C3C (-ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_CreateColorBitmap@@YAPEAUHBITMAP__@@HH@Z @ 0x1804C87E4 (-_CreateColorBitmap@@YAPEAUHBITMAP__@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=2
HBITMAP __fastcall _CreateMirroredBitmap(HBITMAP h, int a2, int a3, const unsigned int *a4)
{
  HBITMAP v5; // r14
  HDC DC; // rax
  HDC v7; // rsi
  HDC hdcSrc; // rbx
  HDC CompatibleDC; // rdi
  HBITMAP ColorBitmap; // rax
  HGDIOBJ v11; // r12
  HGDIOBJ v12; // r13
  int x1; // r15d
  int v14; // ecx
  HDC v18; // [rsp+68h] [rbp-59h]
  __int128 pv; // [rsp+70h] [rbp-51h] BYREF
  __int128 v20; // [rsp+80h] [rbp-41h]
  void *ppvBits; // [rsp+90h] [rbp-31h] BYREF
  BITMAPINFO pbmi; // [rsp+98h] [rbp-29h] BYREF
  HDC v23; // [rsp+C8h] [rbp+7h]
  HDC v24; // [rsp+D0h] [rbp+Fh]

  v5 = 0LL;
  pv = 0LL;
  v20 = 0LL;
  if ( h && (GetObjectW(h, 32, &pv) || ResultFromKnownLastError() >= 0) )
  {
    DC = GetDC(0LL);
    v7 = DC;
    v18 = DC;
    if ( DC )
    {
      hdcSrc = CreateCompatibleDC(DC);
      v23 = hdcSrc;
      if ( hdcSrc || ResultFromKnownLastError() >= 0 )
      {
        CompatibleDC = CreateCompatibleDC(v7);
        v24 = CompatibleDC;
        if ( CompatibleDC || ResultFromKnownLastError() >= 0 )
        {
          if ( WORD1(v20) == 32 )
          {
            pbmi.bmiHeader.biSize = 40;
            *(_QWORD *)&pbmi.bmiHeader.biWidth = *(_QWORD *)((char *)&pv + 4);
            *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
            memset(&pbmi.bmiHeader.biCompression, 0, 28);
            ColorBitmap = CreateDIBSection(v7, &pbmi, 0, &ppvBits, 0LL, 0);
          }
          else
          {
            ColorBitmap = _CreateColorBitmap(SDWORD1(pv), SDWORD2(pv));
          }
          v5 = ColorBitmap;
          if ( ColorBitmap || ResultFromKnownLastError() >= 0 )
          {
            v11 = SelectObject(hdcSrc, h);
            v12 = SelectObject(CompatibleDC, v5);
            if ( a2 )
            {
              x1 = 0;
              v14 = DWORD1(pv);
              if ( SDWORD1(pv) > 0 )
              {
                do
                {
                  BitBlt(CompatibleDC, v14 - a3 - x1, 0, a3, SDWORD2(pv), hdcSrc, x1, 0, 0xCC0020u);
                  x1 += a3;
                  v14 = DWORD1(pv);
                }
                while ( x1 < SDWORD1(pv) );
                v7 = v18;
              }
            }
            else
            {
              StretchBlt(
                CompatibleDC,
                0,
                0,
                SDWORD1(pv),
                SDWORD2(pv),
                hdcSrc,
                SDWORD1(pv),
                0,
                -DWORD1(pv),
                SDWORD2(pv),
                0xCC0020u);
            }
            SelectObject(hdcSrc, v11);
            SelectObject(CompatibleDC, v12);
          }
        }
        if ( CompatibleDC )
          DeleteDC(CompatibleDC);
      }
      ReleaseDC(0LL, v7);
      if ( hdcSrc )
        DeleteDC(hdcSrc);
    }
  }
  return v5;
}
