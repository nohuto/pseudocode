/*
 * XREFs of ?Create@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z @ 0x18015DE40
 * Callers:
 *     ?CreateAnimatedWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z @ 0x18015E194 (-CreateAnimatedWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUIComposition.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1800E2798 (-_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$com_ptr_t@VCWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18015D868 (--1-$com_ptr_t@VCWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180614B08 (--0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_CO.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAnimatedWallpaperWindow::Create(
        HWND a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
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
    v11 = (CWallpaperWindow *)CAnimatedWallpaperWindow::CAnimatedWallpaperWindow(v10);
  else
    v11 = 0LL;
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
        (void *)0x27E,
        (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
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
