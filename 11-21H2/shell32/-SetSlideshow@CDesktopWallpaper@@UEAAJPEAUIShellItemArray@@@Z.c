/*
 * XREFs of ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x18055B3F0
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18055D030 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x180175FFC (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x18055C8D4 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x18055C930 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x1805EDEBC (-s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::SetSlideshow(CDesktopWallpaper *this, struct IShellItemArray *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  struct CFileSource **v6; // rbx
  int v7; // eax

  v4 = -2147024882;
  if ( *((_BYTE *)this + 1070) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    return 1;
  }
  else if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)((char *)this - 32)) )
  {
    v5 = *((_QWORD *)this + 129);
    *(_DWORD *)v5 |= 8u;
    v6 = (struct CFileSource **)(v5 + 40);
    SafeRelease<CFileSource>((CFileSource **)(v5 + 40));
    v7 = CFileSource::s_CreateFromShellItemArray(a2, v6);
    v4 = v7;
    if ( v7 == -2147024809 || v7 >= 0 )
      return (unsigned int)CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)((char *)this - 32));
  }
  return v4;
}
