/*
 * XREFs of ?v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAJPEAUtagSIZE@@E@Z @ 0x18015ED60
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800AAF28 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1802C13BC (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CAnimatedWallpaperWindow::v_CaptureWallpaper(
        CAnimatedWallpaperWindow *this,
        struct tagSIZE *a2,
        BYTE a3)
{
  HDC hdcSrc; // rdi
  signed int Error; // ebx
  HDC DC; // rbp
  void *v9; // rdx
  HGDIOBJ v10; // r15
  HWND v11; // rcx
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-58h] BYREF
  POINT pptSrc; // [rsp+58h] [rbp-50h] BYREF

  hdcSrc = CreateCompatibleDC(0LL);
  if ( hdcSrc || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    DC = GetDC(*((HWND *)this + 1));
    if ( !DC )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_14;
    }
    CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((char *)this + 160);
    Error = Create32BitHBITMAP(DC, a2, 0LL, (HBITMAP *)this + 20);
    if ( Error >= 0 )
    {
      v9 = (void *)*((_QWORD *)this + 20);
      *((struct tagSIZE *)this + 21) = *a2;
      Error = 0;
      v10 = SelectObject(hdcSrc, v9);
      if ( !v10 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((char *)this + 160);
          goto LABEL_13;
        }
        Error = 0;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, HDC))(**((_QWORD **)this + 5) + 24LL))(
        *((_QWORD *)this + 5),
        *((_QWORD *)this + 1),
        hdcSrc);
      v11 = (HWND)*((_QWORD *)this + 1);
      pptSrc = 0LL;
      *(_WORD *)&pblend.BlendOp = 0;
      pblend.SourceConstantAlpha = a3;
      pblend.AlphaFormat = 0;
      if ( !UpdateLayeredWindow(v11, 0LL, 0LL, a2, hdcSrc, &pptSrc, 0, &pblend, 2u) )
        Error = ResultFromKnownLastError();
      SelectObject(hdcSrc, v10);
    }
LABEL_13:
    ReleaseDC(*((HWND *)this + 1), DC);
LABEL_14:
    DeleteDC(hdcSrc);
  }
  return (unsigned int)Error;
}
