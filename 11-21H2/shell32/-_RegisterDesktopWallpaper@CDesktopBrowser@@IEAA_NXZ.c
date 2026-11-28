/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800A395C
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800759F4 (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800A38EC (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x180050F40 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180053FF8 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1800AC590 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x1800ED500 (-RegisterClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(CDesktopBrowser *this)
{
  __int64 v2; // rax
  bool v3; // zf
  CDesktopWallpaper *v5; // rax
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rax

  v2 = *((_QWORD *)this + 54);
  v3 = v2 == 0;
  if ( !v2 )
  {
    v5 = (CDesktopWallpaper *)operator new(0x450uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
      v5 = CDesktopWallpaper::CDesktopWallpaper(v5);
    *((_QWORD *)this + 54) = v5;
    v3 = v5 == 0LL;
    if ( v5 )
    {
      v6 = CDesktopWallpaper::RegisterClassObject(v5);
      v7 = *((_QWORD *)this + 54);
      if ( v6 < 0 )
      {
        if ( v7 )
          CDesktopWallpaper::`scalar deleting destructor'(*((CDesktopWallpaper **)this + 54));
        *((_QWORD *)this + 54) = 0LL;
        v8 = 0LL;
      }
      else
      {
        *(_QWORD *)(v7 + 1072) = *((_QWORD *)this + 18);
        *(_DWORD *)(v7 + 1080) = 11;
        *(_DWORD *)(v7 + 1084) = 1329;
        *(_DWORD *)(v7 + 1096) = ReadTransitionAnimationDuration();
        v8 = *((_QWORD *)this + 54);
      }
      v3 = v8 == 0;
    }
  }
  return !v3;
}
