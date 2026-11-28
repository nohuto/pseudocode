/*
 * XREFs of ?GetCurrentBitmapState@CSharedWallpaperData@@QEAAXPEAH0PEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18006F5AC
 * Callers:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006EF18 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSharedWallpaperData::GetCurrentBitmapState(
        _RTL_CRITICAL_SECTION *this,
        int *a2,
        int *a3,
        enum DESKTOP_WALLPAPER_POSITION *a4)
{
  EnterCriticalSection(this);
  *a2 = HIDWORD(this[1].OwningThread);
  *a3 = (int)this[1].LockSemaphore;
  *(_DWORD *)a4 = HIDWORD(this[1].LockSemaphore);
  LeaveCriticalSection(this);
}
