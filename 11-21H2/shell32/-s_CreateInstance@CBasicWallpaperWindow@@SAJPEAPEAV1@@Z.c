/*
 * XREFs of ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z @ 0x1805638C4
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x180545950 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CWallpaperRenderer@@QEAA@XZ @ 0x1800557E0 (--0CWallpaperRenderer@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F9EA0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x180561030 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x180562F7C (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 */

__int64 __fastcall CBasicWallpaperWindow::s_CreateInstance(struct CBasicWallpaperWindow **a1)
{
  char *v2; // rax
  struct CBasicWallpaperWindow *v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  CBasicWallpaperWindow *v7; // rcx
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
    v4 = CBasicWallpaperWindow::_Init((HWND *)v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x176D,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v4);
      v7 = *a1;
      *a1 = 0LL;
      if ( v7 )
        CBasicWallpaperWindow::Release(v7, v6);
    }
  }
  else
  {
    *a1 = 0LL;
    return (unsigned int)wil::details::in1diag3::Log_Hr(
                           retaddr,
                           (void *)0x1774,
                           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           (const char *)0x8007000ELL);
  }
  return v5;
}
