/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803F8A20
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x1803F8F24 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x18015AAA8 (--1-$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHDC__@@@@QEAA@XZ @ 0x18015AAD4 (--1-$CAutoHandle@PEAUHDC__@@@@QEAA@XZ.c)
 *     ??0?$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@PEAUHBITMAP__@@@Z @ 0x180208F2C (--0-$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@PEAUHBITMAP__@@@Z.c)
 *     ??1?$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1802098A8 (--1-$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x18021E878 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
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
  HDC v11; // rbx
  unsigned int LastError; // ebx
  HDC v14; // rax
  HDC v15; // rdi
  const char *v16; // r9
  LONG v17; // eax
  HBITMAP v18; // rax
  HBITMAP v19; // rsi
  LONG v20; // ecx
  int v21; // r9d
  LONG v22; // eax
  const struct tagRECT *v23; // r8
  int cy; // r11d
  int cx; // r9d
  LONG v26; // eax
  bool v27; // cc
  BLENDFUNCTION ftn[2]; // [rsp+60h] [rbp-A0h] BYREF
  HBITMAP v29; // [rsp+68h] [rbp-98h] BYREF
  HDC v30[2]; // [rsp+70h] [rbp-90h] BYREF
  struct tagSIZE *v31; // [rsp+80h] [rbp-80h]
  HDC v32[2]; // [rsp+88h] [rbp-78h] BYREF
  void *ppvBits; // [rsp+98h] [rbp-68h] BYREF
  _BYTE pv[4]; // [rsp+A0h] [rbp-60h] BYREF
  int wSrc; // [rsp+A4h] [rbp-5Ch]
  int hSrc; // [rsp+A8h] [rbp-58h]
  RECT v37; // [rsp+C0h] [rbp-40h] BYREF
  BITMAPINFO pbmi; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v31 = a6;
  CompatibleDC = CreateCompatibleDC(0LL);
  *(_QWORD *)&ftn[0].BlendOp = CompatibleDC;
  v11 = CompatibleDC;
  if ( !CompatibleDC )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (int)"shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
LABEL_3:
    CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>((HDC *)ftn);
    return LastError;
  }
  v14 = CreateCompatibleDC(CompatibleDC);
  v30[0] = v14;
  v15 = v14;
  if ( !v14 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (int)"shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
LABEL_11:
    CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>(v30);
    goto LABEL_3;
  }
  Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::AutoSelectObject<HBITMAP__ *>(v32, v14, h);
  if ( !GetObjectW(h, 32, pv) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x181,
                  (unsigned int)"shell\\inc\\GDIHelpers.h",
                  v16);
LABEL_10:
    Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>((__int64)v32);
    goto LABEL_11;
  }
  v17 = *a3;
  memset(&pbmi.bmiHeader.biWidth, 0, 40);
  pbmi.bmiHeader.biWidth = v17;
  pbmi.bmiHeader.biHeight = a3[1];
  pbmi.bmiHeader.biSize = 44;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v18 = CreateDIBSection(v11, &pbmi, 0, &ppvBits, 0LL, 0);
  v29 = v18;
  v19 = v18;
  if ( !v18 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (int)"shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
    CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>((void **)&v29);
    goto LABEL_10;
  }
  Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::AutoSelectObject<HBITMAP__ *>(v30, v11, v18);
  v37.left = (*a3 - a4->cx) / 2;
  v20 = a4->cx + v37.left;
  v21 = *a2;
  v37.top = (a3[1] - a4->cy) / 2;
  v22 = a4->cy + v37.top;
  v37.right = v20;
  v37.bottom = v22;
  GDIHelpers::FillRectARGB(v11, &v37, v23, v21);
  cy = hSrc;
  cx = wSrc;
  v26 = *a3;
  if ( a5->cx < wSrc )
    cx = a5->cx;
  v27 = a5->cy < hSrc;
  ftn[0] = (BLENDFUNCTION)33488896;
  if ( v27 )
    cy = a5->cy;
  GdiAlphaBlend(v11, (v26 - cx) / 2, (a3[1] - cy) / 2, cx, cy, v15, 0, 0, wSrc, hSrc, ftn[0]);
  *v31 = (struct tagSIZE)v19;
  Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>((__int64)v30);
  Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>((__int64)v32);
  DeleteDC(v15);
  DeleteDC(v11);
  return 0LL;
}
