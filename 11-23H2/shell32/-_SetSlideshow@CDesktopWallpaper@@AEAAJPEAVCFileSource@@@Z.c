/*
 * XREFs of ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180612418
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180610A20 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800E0C2C (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x180608454 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x18060CE30 (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180612EF8 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x180698924 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetSlideshow(CDesktopWallpaper *this, struct CFileSource *a2)
{
  unsigned int v4; // esi
  struct _DPA **v5; // rcx
  unsigned __int16 *v6; // rdi
  bool v8; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int16 *v9; // [rsp+58h] [rbp+20h] BYREF

  v4 = -2147024882;
  if ( CDesktopWallpaper::_EnsureSlideshow(this) )
  {
    v5 = (struct _DPA **)*((_QWORD *)this + 133);
    v6 = 0LL;
    v9 = 0LL;
    if ( v5 && (*(_BYTE *)v5 & 1) != 0 )
    {
      v8 = 0;
      if ( (int)CModifiedState::GetWallpaper(v5, 0LL, (char **)&v9, &v8) >= 0
        && !v8
        && (**((_DWORD **)this + 133) & 0x8000) != 0 )
      {
        CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
      }
      v6 = v9;
    }
    v4 = CSlideshow::SetSlideshow(*((CSlideshow **)this + 132), a2, v6);
    CoTaskMemFree(v6);
    if ( a2 )
    {
      CWallpaperRenderer::s_SetWallpaperToInternalFile();
      *((_BYTE *)this + 106) = 1;
    }
  }
  return v4;
}
