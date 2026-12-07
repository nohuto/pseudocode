/*
 * XREFs of ?Create@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateAnimatedWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z
 * Callees:
 *     ??0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z
 *     ??1?$com_ptr_t@VCWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAnimatedWallpaperWindow::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct IZOrderManager *a5,
        struct IAnimatedWallpaperHost *a6,
        int a7,
        __int64 a8,
        CWallpaperWindow **a9)
{
  LPVOID v10; // rax
  CWallpaperWindow *v11; // rbx
  unsigned int v12; // edi
  int WorkerWindow; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CWallpaperWindow *v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0LL;
  v10 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v11 = (CWallpaperWindow *)CAnimatedWallpaperWindow::CAnimatedWallpaperWindow((__int64)v10, a5, a6, a7, a8);
  }
  else
  {
    v11 = 0LL;
  }
  v16 = v11;
  if ( v11 )
  {
    (**(void (__fastcall ***)(CWallpaperWindow *))v11)(v11);
    WorkerWindow = CWallpaperWindow::_CreateWorkerWindow(v11, a1, 134742176LL);
    v12 = WorkerWindow;
    if ( WorkerWindow >= 0 )
    {
      v16 = 0LL;
      *a9 = v11;
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        638LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
        (const char *)(unsigned int)WorkerWindow);
    }
  }
  else
  {
    v12 = -2147024882;
  }
  wil::com_ptr_t<CWallpaperWindow,wil::err_returncode_policy>::~com_ptr_t<CWallpaperWindow,wil::err_returncode_policy>((__int64 *)&v16);
  return v12;
}
