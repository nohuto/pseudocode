/*
 * XREFs of xxxSetDeskWallpaper
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?SetGlobalWallpaperSettings@@YAHPEBUtagWALLPAPERSETTINGS@@@Z
 *     ?xxxNotifyShellOfWallpaperChange@@YAHXZ
 *     __security_check_cookie
 *     DwmAsyncNotifyWallpaperChange
 *     IsThreadDesktopComposed
 *     LoadWallpaperFilenameFromRegistry
 *     memset_0
 *     xxxSendNotifyMessage
 */

__int64 __fastcall xxxSetDeskWallpaper(__int64 a1, size_t *a2)
{
  int v4; // ebp
  struct tagWND *ShellWindow; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 CurrentProcess; // rax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  void *v12; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int128 v17; // [rsp+30h] [rbp-248h] BYREF
  __int64 v18; // [rsp+40h] [rbp-238h]
  int v19; // [rsp+50h] [rbp-228h] BYREF
  unsigned __int16 v20[262]; // [rsp+54h] [rbp-224h] BYREF

  memset_0(v20, 0, 0x200uLL);
  v4 = 0;
  v19 = 1;
  if ( g_pWallpaperSettings )
  {
    RtlStringCchCopyW(v20, 0x100uLL, (size_t *)(g_pWallpaperSettings + 4LL));
  }
  else
  {
    LoadWallpaperFilenameFromRegistry(a1, v20, 0x100u);
  }
  if ( (unsigned __int64)a2 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LoadWallpaperFilenameFromRegistry(a1, v20, 0x100u);
  }
  else if ( a2 != (size_t *)-2LL )
  {
    RtlStringCchCopyW(v20, 0x100uLL, a2);
  }
  ShellWindow = _GetShellWindow(*(struct tagDESKTOP **)(gptiCurrent + 464LL));
  if ( (PsGetCurrentProcess(v7, v6) == gpepCSRSS
     || (CurrentProcess = PsGetCurrentProcess(gpepCSRSS, v8), (unsigned int)PsIsProtectedProcess(CurrentProcess)))
    && ShellWindow )
  {
    v17 = 0LL;
    v18 = 0LL;
    ThreadLockAlways((__int64)ShellWindow, (__int64)&v17);
    v10 = xxxSendNotifyMessage(ShellWindow, 0x34u, 5LL, 0LL, 1);
    ThreadUnlock1(v15, v14, v16);
  }
  else
  {
    v4 = 1;
    v10 = SetGlobalWallpaperSettings((const struct tagWALLPAPERSETTINGS *)&v19);
  }
  if ( v10 && v4 )
  {
    if ( (unsigned int)IsThreadDesktopComposed(gptiCurrent) )
    {
      v12 = (void *)ReferenceDwmApiPort(v11);
      DwmAsyncNotifyWallpaperChange(v12);
    }
    xxxNotifyShellOfWallpaperChange();
  }
  return v10;
}
