/*
 * XREFs of ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAV1@@Z @ 0x18015E088
 * Callers:
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x18015E288 (-CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpape.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1800E2798 (-_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ??0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z @ 0x1800E2AC8 (--0CWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$com_ptr_t@VCWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18015D868 (--1-$com_ptr_t@VCWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWallpaperWindow::Create(
        HWND a1,
        HMENU a2,
        __int64 a3,
        __int64 a4,
        struct IZOrderManager *a5,
        struct IAnimatedWallpaperHost *a6,
        struct CWallpaperWindow **a7)
{
  CWallpaperWindow *v8; // rax
  CWallpaperWindow *v9; // rbx
  unsigned int v10; // edi
  int WorkerWindow; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CWallpaperWindow *v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  v8 = (CWallpaperWindow *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CWallpaperWindow::CWallpaperWindow(v8, a5, a6);
  else
    v9 = 0LL;
  v14 = v9;
  if ( v9 )
  {
    (**(void (__fastcall ***)(CWallpaperWindow *))v9)(v9);
    WorkerWindow = CWallpaperWindow::_CreateWorkerWindow(v9, a1, 134217888LL);
    v10 = WorkerWindow;
    if ( WorkerWindow >= 0 )
    {
      v14 = 0LL;
      *a7 = v9;
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE4,
        (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
        (const char *)(unsigned int)WorkerWindow);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  wil::com_ptr_t<CWallpaperWindow,wil::err_returncode_policy>::~com_ptr_t<CWallpaperWindow,wil::err_returncode_policy>((__int64 *)&v14);
  return v10;
}
