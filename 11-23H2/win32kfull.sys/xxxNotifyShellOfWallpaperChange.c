/*
 * XREFs of ?xxxNotifyShellOfWallpaperChange@@YAHXZ
 * Callers:
 *     xxxSetDeskWallpaper
 * Callees:
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     xxxSendNotifyMessage
 */

__int64 xxxNotifyShellOfWallpaperChange(void)
{
  unsigned int v0; // ebx
  struct tagWND *ShellWindow; // rdi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v0 = 0;
  ShellWindow = _GetShellWindow(*(struct tagDESKTOP **)(gptiCurrent + 464LL));
  if ( ShellWindow )
  {
    v6 = 0LL;
    v7 = 0LL;
    ThreadLockAlways((__int64)ShellWindow, (__int64)&v6);
    v0 = xxxSendNotifyMessage(ShellWindow, 0x34u, 4LL, 0LL, 1);
    ThreadUnlock1(v3, v2, v4);
  }
  return v0;
}
