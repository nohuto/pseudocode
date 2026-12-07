/*
 * XREFs of ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 * Callers:
 *     ?xxxNotifyShellOfWallpaperChange@@YAHXZ
 *     ?xxxReportHotKey@@YAXPEBUtagHOTKEY@@_NPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     xxxDesktopPaintCallback
 *     xxxSetDeskWallpaper
 * Callees:
 *     <none>
 */

struct tagWND *__fastcall _GetShellWindow(struct tagDESKTOP *a1)
{
  if ( a1 )
  {
    return *(struct tagWND **)(*((_QWORD *)a1 + 1) + 168LL);
  }
  else
  {
    return 0LL;
  }
}
