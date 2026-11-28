/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1804A61F4
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1804A6AFC (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x1801A91E4 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180251268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$CAutoHandle@PEAUHDC__@@@@QEAA@XZ @ 0x1802FC758 (--1-$CAutoHandle@PEAUHDC__@@@@QEAA@XZ.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1804A67F4 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GDIHelpers::AddBackgroundForIcon(
        HANDLE h,
        _DWORD *a2,
        LONG *a3,
        const struct tagSIZE *a4,
        const struct tagSIZE *a5,
        struct tagSIZE *a6)
{
  HDC CompatibleDC; // rax
  HDC v10; // rdi
  unsigned int LastError; // edi
  HDC v13; // rax
  HDC v14; // rbx
  HGDIOBJ v15; // r12
  const char *v16; // r9
  HBITMAP v17; // rax
  struct tagSIZE v18; // rsi
  HGDIOBJ v19; // r15
  const struct tagRECT *v20; // r8
  int cx; // r9d
  int cy; // r11d
  int v23; // r10d
  int v24; // eax
  unsigned int hSection; // [rsp+20h] [rbp-E0h]
  bool offset; // [rsp+28h] [rbp-D8h]
  void *ppvBits; // [rsp+78h] [rbp-88h] BYREF
  BLENDFUNCTION v29[2]; // [rsp+80h] [rbp-80h] BYREF
  HDC__ v30; // [rsp+88h] [rbp-78h] BYREF
  int v31; // [rsp+8Ch] [rbp-74h]
  int v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+94h] [rbp-6Ch]
  HBITMAP v34; // [rsp+98h] [rbp-68h] BYREF
  HDC v35; // [rsp+A0h] [rbp-60h] BYREF
  BITMAPINFO pbmi; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE pv[4]; // [rsp+D8h] [rbp-28h] BYREF
  int wSrc; // [rsp+DCh] [rbp-24h]
  int hSrc; // [rsp+E0h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  *(_QWORD *)&v29[0].BlendOp = CompatibleDC;
  if ( !CompatibleDC )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (int)"shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
LABEL_3:
    CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>((HDC *)v29);
    return LastError;
  }
  v13 = CreateCompatibleDC(CompatibleDC);
  v14 = v13;
  v35 = v13;
  if ( !v13 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (int)"shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
LABEL_11:
    CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>(&v35);
    goto LABEL_3;
  }
  v15 = SelectObject(v13, h);
  if ( !GetObjectW(h, 32, pv) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x181,
                  (__int64)"shell\\inc\\GDIHelpers.h",
                  v16);
LABEL_10:
    SelectObject(v14, v15);
    goto LABEL_11;
  }
  pbmi.bmiHeader.biSize = 44;
  memset(&pbmi.bmiHeader.biWidth, 0, 40);
  pbmi.bmiHeader.biWidth = *a3;
  pbmi.bmiHeader.biHeight = a3[1];
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v17 = CreateDIBSection(v10, &pbmi, 0, &ppvBits, 0LL, 0);
  v18 = (struct tagSIZE)v17;
  v34 = v17;
  if ( !v17 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (int)"shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
    CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v34);
    goto LABEL_10;
  }
  v19 = SelectObject(v10, v17);
  v30.unused = (*a3 - a4->cx) / 2;
  v31 = (a3[1] - a4->cy) / 2;
  v32 = a4->cx + v30.unused;
  v33 = a4->cy + v31;
  GDIHelpers::FillRectARGB(v10, &v30, v20, *a2, hSection, offset);
  cx = wSrc;
  if ( a5->cx < wSrc )
    cx = a5->cx;
  cy = hSrc;
  if ( a5->cy < hSrc )
    cy = a5->cy;
  v23 = (*a3 - cx) / 2;
  v24 = (a3[1] - cy) / 2;
  v29[0] = (BLENDFUNCTION)33488896;
  GdiAlphaBlend(v10, v23, v24, cx, cy, v14, 0, 0, wSrc, hSrc, (BLENDFUNCTION)33488896);
  *a6 = v18;
  SelectObject(v10, v19);
  SelectObject(v14, v15);
  DeleteDC(v14);
  DeleteDC(v10);
  return 0LL;
}
