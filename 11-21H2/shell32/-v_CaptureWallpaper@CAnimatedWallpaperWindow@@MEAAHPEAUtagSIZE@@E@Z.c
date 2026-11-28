/*
 * XREFs of ?v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAHPEAUtagSIZE@@E@Z @ 0x180176D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18006E61C (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAnimatedWallpaperWindow::v_CaptureWallpaper(HWND *this, struct tagSIZE *a2, BYTE a3)
{
  HDC hdcSrc; // rbp
  int Error; // ebx
  HDC DC; // r14
  void **v9; // rdi
  HWND v10; // rcx
  void *v11; // rdx
  HGDIOBJ v12; // r15
  void *v13; // rcx
  HWND v14; // rcx
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-58h] BYREF
  POINT pptSrc; // [rsp+58h] [rbp-50h] BYREF

  hdcSrc = CreateCompatibleDC(0LL);
  if ( hdcSrc || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    DC = GetDC(this[1]);
    if ( !DC )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_17;
    }
    v9 = (void **)(this + 20);
    v10 = this[20];
    this[20] = 0LL;
    if ( v10 )
      DeleteObject(v10);
    Error = Create32BitHBITMAP(DC, a2, 0LL, (HBITMAP *)this + 20);
    if ( Error >= 0 )
    {
      v11 = *v9;
      this[21] = (HWND)*a2;
      Error = 0;
      v12 = SelectObject(hdcSrc, v11);
      if ( !v12 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          v13 = *v9;
          *v9 = 0LL;
          if ( v13 )
            DeleteObject(v13);
          goto LABEL_16;
        }
        Error = 0;
      }
      (*(void (__fastcall **)(HWND, HWND, HDC))(*(_QWORD *)this[3] + 24LL))(this[3], this[1], hdcSrc);
      v14 = this[1];
      pptSrc = 0LL;
      *(_WORD *)&pblend.BlendOp = 0;
      pblend.SourceConstantAlpha = a3;
      pblend.AlphaFormat = 0;
      if ( !UpdateLayeredWindow(v14, 0LL, 0LL, a2, hdcSrc, &pptSrc, 0, &pblend, 2u) )
        Error = ResultFromKnownLastError();
      SelectObject(hdcSrc, v12);
    }
LABEL_16:
    ReleaseDC(this[1], DC);
LABEL_17:
    DeleteDC(hdcSrc);
  }
  return (unsigned int)Error;
}
