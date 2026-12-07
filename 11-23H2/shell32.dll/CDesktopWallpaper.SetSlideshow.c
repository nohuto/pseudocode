/*
 * XREFs of ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z
 *     SHRestricted
 */

__int64 __fastcall CDesktopWallpaper::SetSlideshow(CDesktopWallpaper *this, struct IShellItemArray *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  struct CFileSource **v6; // rbx
  int v7; // eax

  v4 = -2147024882;
  if ( *((_BYTE *)this + 1078) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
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
    {
      return (unsigned int)CDesktopWallpaper::_DelayUpdate((HWND *)this - 4);
    }
  }
  return v4;
}
