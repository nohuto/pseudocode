/*
 * XREFs of ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x180562F7C
 * Callers:
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z @ 0x1805638C4 (-s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800541C0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x18005491C (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F9EA0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Resize@CBasicWallpaperWindow@@AEAAXXZ @ 0x1805632A4 (-_Resize@CBasicWallpaperWindow@@AEAAXXZ.c)
 */

__int64 __fastcall CBasicWallpaperWindow::_Init(HWND *this)
{
  unsigned int v2; // ebx
  HWND v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  v3 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, 0LL, 134217888LL, 2181038080LL, 0LL, this);
  this[1] = v3;
  if ( v3 )
  {
    CWallpaperRenderer::Initialize((CWallpaperRenderer *)(this + 3), v3);
    if ( (unsigned int)SetShellWindow(this[1]) )
    {
      CBasicWallpaperWindow::_Resize((CBasicWallpaperWindow *)this);
      *((_DWORD *)this + 290) = 0;
      EnumDisplayMonitors(0LL, 0LL, CBasicWallpaperWindow::s_MonitorEnumProc, (LPARAM)this);
      CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(this + 3));
      ShowWindow(this[1], 5);
      InvalidateRect(this[1], 0LL, 1);
    }
    else
    {
      v2 = wil::details::in1diag3::Log_Hr(
             retaddr,
             (void *)0x17DF,
             (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)0x80004005LL);
      DestroyWindow(this[1]);
    }
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Log_Hr(
                           retaddr,
                           (void *)0x17E5,
                           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           (const char *)0x8007000ELL);
  }
  return v2;
}
