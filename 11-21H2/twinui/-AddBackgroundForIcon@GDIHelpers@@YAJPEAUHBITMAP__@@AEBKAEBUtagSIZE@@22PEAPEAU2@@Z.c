/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803F5DF0
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x1803F62E0 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@PEAUHBITMAP__@@@Z @ 0x1801EB7CC (--0-$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@PEAUHBITMAP__@@@Z.c)
 *     ??1?$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801EC594 (--1-$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x180203D48 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 */

__int64 __fastcall GDIHelpers::AddBackgroundForIcon(
        HANDLE h,
        int *a2,
        LONG *a3,
        const struct tagSIZE *a4,
        const struct tagSIZE *a5,
        struct tagSIZE *a6)
{
  HDC CompatibleDC; // rax
  unsigned int LastError; // r15d
  HDC v11; // rbx
  HDC v12; // rax
  HDC v13; // rdi
  const char *v14; // r9
  LONG v15; // eax
  HBITMAP v16; // rax
  struct tagSIZE v17; // rsi
  LONG v18; // eax
  const struct tagRECT *v19; // r8
  int cy; // r11d
  int cx; // r9d
  void *ppvBits; // [rsp+70h] [rbp-90h] BYREF
  HDC v25[2]; // [rsp+78h] [rbp-88h] BYREF
  HDC v26[2]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE pv[4]; // [rsp+98h] [rbp-68h] BYREF
  int wSrc; // [rsp+9Ch] [rbp-64h]
  int hSrc; // [rsp+A0h] [rbp-60h]
  RECT v30; // [rsp+B8h] [rbp-48h] BYREF
  BITMAPINFO pbmi; // [rsp+C8h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  CompatibleDC = CreateCompatibleDC(0LL);
  LastError = 0;
  v11 = CompatibleDC;
  if ( CompatibleDC )
  {
    v12 = CreateCompatibleDC(CompatibleDC);
    v13 = v12;
    if ( v12 )
    {
      Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::AutoSelectObject<HBITMAP__ *>(v26, v12, h);
      if ( GetObjectW(h, 32, pv) )
      {
        v15 = *a3;
        memset(&pbmi.bmiHeader.biWidth, 0, 40);
        pbmi.bmiHeader.biWidth = v15;
        pbmi.bmiHeader.biHeight = a3[1];
        pbmi.bmiHeader.biSize = 44;
        *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
        v16 = CreateDIBSection(v11, &pbmi, 0, &ppvBits, 0LL, 0);
        v17 = (struct tagSIZE)v16;
        if ( v16 )
        {
          Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::AutoSelectObject<HBITMAP__ *>(v25, v11, v16);
          v30.left = (*a3 - a4->cx) / 2;
          v18 = (a3[1] - a4->cy) / 2;
          v30.right = a4->cx + v30.left;
          v30.top = v18;
          v30.bottom = a4->cy + v18;
          GDIHelpers::FillRectARGB(v11, &v30, v19, *a2);
          cy = hSrc;
          cx = wSrc;
          if ( a5->cx < wSrc )
            cx = a5->cx;
          if ( a5->cy < hSrc )
            cy = a5->cy;
          GdiAlphaBlend(v11, (*a3 - cx) / 2, (a3[1] - cy) / 2, cx, cy, v13, 0, 0, wSrc, hSrc, (BLENDFUNCTION)33488896);
          *a6 = v17;
          Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>((__int64)v25);
        }
        else
        {
          LastError = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18D,
            (int)"Shell\\inc\\GDIHelpers.h",
            (const char *)0x8007000ELL);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x181,
                      (unsigned int)"Shell\\inc\\GDIHelpers.h",
                      v14);
      }
      Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>((__int64)v26);
      DeleteDC(v13);
    }
    else
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (int)"Shell\\inc\\GDIHelpers.h",
        (const char *)0x8007000ELL);
    }
    DeleteDC(v11);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (int)"Shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
  }
  return LastError;
}
