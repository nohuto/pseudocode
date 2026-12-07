/*
 * XREFs of xxxSendNotifyMessage
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxNotifyShellOfWallpaperChange@@YAHXZ
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 *     ?xxxWrapSendNotifyMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _NotifyOverlayWindow
 *     NtUserNavigateFocus
 *     xxxBroadcastMessageEx
 *     xxxBroadcastPaletteChanged
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 *     xxxDWP_UpdateUIState
 *     xxxMetricsRecalc
 *     xxxMNLoop
 *     xxxRealDefWindowProc
 *     xxxSendMenuSelect
 *     xxxSetDeskWallpaper
 *     xxxSetModernAppWindow
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?CaptureBroadcastString@@YAHPEAU_LARGE_UNICODE_STRING@@PEAU_LARGE_STRING@@@Z
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     xxxSendMessageCallback
 */

__int64 __fastcall xxxSendNotifyMessage(
        struct tagWND *a1,
        unsigned int a2,
        __int64 a3,
        struct _LARGE_STRING *a4,
        int a5)
{
  struct _LARGE_STRING *v5; // r10
  char v9; // di
  __int128 v10; // [rsp+50h] [rbp-38h] BYREF
  __int128 v11; // [rsp+60h] [rbp-28h] BYREF
  __int64 v12; // [rsp+70h] [rbp-18h]

  v5 = a4;
  if ( a1 != (struct tagWND *)-1LL )
  {
    return xxxSendMessageCallback(a1, a2, a3, (__int64)a4, 0LL, 0LL, 0, a5, 0);
  }
  v12 = 0LL;
  v9 = 0;
  v11 = 0LL;
  v10 = 0LL;
  if ( a2 == 26 || a2 == 27 )
  {
    if ( a4 )
    {
      if ( !(unsigned int)CaptureBroadcastString((struct _LARGE_UNICODE_STRING *)&v10, a4) )
      {
        return 0LL;
      }
      PushW32ThreadLock(*((__int64 *)&v10 + 1), &v11, (__int64)Win32FreePool);
      v5 = (struct _LARGE_STRING *)&v10;
      v9 = 1;
    }
  }
  else if ( a2 != 42 )
  {
    return xxxSendMessageCallback(a1, a2, a3, (__int64)a4, 0LL, 0LL, 0, a5, 0);
  }
  xxxSystemBroadcastMessage(a2, a3, (__int64)v5, 1, 0LL, a5, 0);
  if ( v9 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v11);
  }
  return 1LL;
}
