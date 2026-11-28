/*
 * XREFs of ?Flush@CDesktopWallpaper@@UEAAJXZ @ 0x18060BB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::Flush(CDesktopWallpaper *this)
{
  unsigned int v2; // ecx
  _BYTE *v3; // rax

  v2 = 1;
  v3 = (_BYTE *)*((_QWORD *)this + 129);
  if ( v3 && (*v3 & 0x1F) != 0 )
  {
    KillTimer(*((HWND *)this - 3), 3uLL);
    PostMessageW(*((HWND *)this - 3), 0x113u, 3uLL, 0LL);
    return 0;
  }
  return v2;
}
