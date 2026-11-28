/*
 * XREFs of ?AddRef@CBasicWallpaperWindow@@UEAAKXZ @ 0x1800F79F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBasicWallpaperWindow::AddRef(CBasicWallpaperWindow *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
