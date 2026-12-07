/*
 * XREFs of ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ
 * Callees:
 *     ??0CWallpaperRenderer@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ
 */

__int64 __fastcall CBasicWallpaperWindow::s_CreateInstance(struct CBasicWallpaperWindow **a1)
{
  char *v2; // rax
  struct CBasicWallpaperWindow *v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  CBasicWallpaperWindow *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)operator new(0x490uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (struct CBasicWallpaperWindow *)v2;
  if ( v2 )
  {
    *((_QWORD *)v2 + 1) = 0LL;
    *((_DWORD *)v2 + 4) = 1;
    *(_QWORD *)v2 = &CBasicWallpaperWindow::`vftable';
    CWallpaperRenderer::CWallpaperRenderer((CWallpaperRenderer *)(v2 + 24));
    *a1 = v3;
    v4 = CBasicWallpaperWindow::_Init(v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        7444LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v4);
      v6 = *a1;
      *a1 = 0LL;
      if ( v6 )
      {
        CBasicWallpaperWindow::Release(v6);
      }
    }
  }
  else
  {
    *a1 = 0LL;
    return (unsigned int)wil::details::in1diag3::Log_Hr(
                           retaddr,
                           7451LL,
                           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           (const char *)0x8007000ELL);
  }
  return v5;
}
