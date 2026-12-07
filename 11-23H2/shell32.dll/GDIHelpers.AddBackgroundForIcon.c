/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAUHDC__@@@@QEAA@XZ
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GDIHelpers::AddBackgroundForIcon(
        HANDLE h,
        int *a2,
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
  void *ppvBits; // [rsp+78h] [rbp-88h] BYREF
  BLENDFUNCTION v27[2]; // [rsp+80h] [rbp-80h] BYREF
  RECT v28; // [rsp+88h] [rbp-78h] BYREF
  HBITMAP v29; // [rsp+98h] [rbp-68h] BYREF
  HDC v30; // [rsp+A0h] [rbp-60h] BYREF
  BITMAPINFO pbmi; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE pv[4]; // [rsp+D8h] [rbp-28h] BYREF
  int wSrc; // [rsp+DCh] [rbp-24h]
  int hSrc; // [rsp+E0h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  *(_QWORD *)&v27[0].BlendOp = CompatibleDC;
  if ( !CompatibleDC )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 376LL, (__int64)"shell\\inc\\GDIHelpers.h", (const char *)0x8007000ELL);
LABEL_3:
    CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>((HDC *)v27);
    return LastError;
  }
  v13 = CreateCompatibleDC(CompatibleDC);
  v14 = v13;
  v30 = v13;
  if ( !v13 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 379LL, (__int64)"shell\\inc\\GDIHelpers.h", (const char *)0x8007000ELL);
LABEL_11:
    CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>(&v30);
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
  v29 = v17;
  if ( !v17 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 397LL, (__int64)"shell\\inc\\GDIHelpers.h", (const char *)0x8007000ELL);
    CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v29);
    goto LABEL_10;
  }
  v19 = SelectObject(v10, v17);
  v28.left = (*a3 - a4->cx) / 2;
  v28.top = (a3[1] - a4->cy) / 2;
  v28.right = a4->cx + v28.left;
  v28.bottom = a4->cy + v28.top;
  GDIHelpers::FillRectARGB(v10, &v28, v20, *a2);
  cx = wSrc;
  if ( a5->cx < wSrc )
  {
    cx = a5->cx;
  }
  cy = hSrc;
  if ( a5->cy < hSrc )
  {
    cy = a5->cy;
  }
  v23 = (*a3 - cx) / 2;
  v24 = (a3[1] - cy) / 2;
  v27[0] = (BLENDFUNCTION)33488896;
  GdiAlphaBlend(v10, v23, v24, cx, cy, v14, 0, 0, wSrc, hSrc, (BLENDFUNCTION)33488896);
  *a6 = v18;
  SelectObject(v10, v19);
  SelectObject(v14, v15);
  DeleteDC(v14);
  DeleteDC(v10);
  return 0LL;
}
