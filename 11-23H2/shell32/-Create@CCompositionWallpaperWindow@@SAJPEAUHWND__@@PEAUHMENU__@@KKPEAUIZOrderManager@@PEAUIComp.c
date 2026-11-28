/*
 * XREFs of ?Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z @ 0x18015DF60
 * Callers:
 *     ?CreateAnimatedWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z @ 0x18015E194 (-CreateAnimatedWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUIComposition.c)
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x18015E288 (-CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpape.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1800E2798 (-_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCompositionWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x18015D7A0 (--0CCompositionWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERS.c)
 *     ??1?$com_ptr_t@VCCompositionWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18015D898 (--1-$com_ptr_t@VCCompositionWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Initialize@CCompositionWallpaperWindow@@IEAAJXZ @ 0x18015E3FC (-Initialize@CCompositionWallpaperWindow@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCompositionWallpaperWindow::Create(
        HWND a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        volatile signed __int32 **a9)
{
  volatile signed __int32 **v10; // rsi
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rbx
  int WorkerWindow; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CWallpaperWindow *v18; // [rsp+48h] [rbp+10h] BYREF

  v10 = a9;
  *a9 = 0LL;
  v18 = 0LL;
  v11 = (volatile signed __int32 **)operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  a9 = v11;
  if ( v11 )
    v12 = (volatile signed __int32 *)CCompositionWallpaperWindow::CCompositionWallpaperWindow((__int64)v11, a5, a6);
  else
    v12 = 0LL;
  v18 = (CWallpaperWindow *)v12;
  if ( !v12 )
  {
    v14 = -2147024882;
    goto LABEL_12;
  }
  _InterlockedIncrement(v12 + 6);
  WorkerWindow = CWallpaperWindow::_CreateWorkerWindow((CWallpaperWindow *)v12, a1, 136315040LL);
  v14 = WorkerWindow;
  if ( WorkerWindow >= 0 )
  {
    WorkerWindow = CCompositionWallpaperWindow::Initialize((CCompositionWallpaperWindow *)v12);
    v14 = WorkerWindow;
    if ( WorkerWindow >= 0 )
    {
      v18 = 0LL;
      *v10 = v12;
      v14 = 0;
      goto LABEL_12;
    }
    v15 = 908LL;
  }
  else
  {
    v15 = 907LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
    (const char *)(unsigned int)WorkerWindow);
LABEL_12:
  wil::com_ptr_t<CCompositionWallpaperWindow,wil::err_returncode_policy>::~com_ptr_t<CCompositionWallpaperWindow,wil::err_returncode_policy>(&v18);
  return v14;
}
