/*
 * XREFs of ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z
 * Callers:
 *     ?_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 * Callees:
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ
 */

__int64 __fastcall CDesktopWallpaper::SetBackgroundColor(CDesktopWallpaper *this, int a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax

  v4 = -2147024882;
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)((char *)this - 32)) )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 129);
    *v5 |= 2u;
    v5[8] = a2;
    return (unsigned int)CDesktopWallpaper::_DelayUpdate((HWND *)this - 4);
  }
  return v4;
}
