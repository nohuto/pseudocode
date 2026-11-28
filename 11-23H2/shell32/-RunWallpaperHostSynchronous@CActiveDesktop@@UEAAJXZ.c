/*
 * XREFs of ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x1805E1F20
 * Callers:
 *     <none>
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18007B8E0 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D4130 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x1806054A0 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z @ 0x180607E10 (-s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActiveDesktop::RunWallpaperHostSynchronous(CActiveDesktop *this)
{
  int v1; // edi
  CBasicWallpaperWindow *v2; // rbx
  CBasicWallpaperWindow *v4; // [rsp+20h] [rbp-78h] BYREF
  MSG Msg; // [rsp+30h] [rbp-68h] BYREF
  int v6; // [rsp+68h] [rbp-30h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)&Msg, (__int64)"CreateBasicWallpaperWindow");
  v1 = CBasicWallpaperWindow::s_CreateInstance(&v4);
  if ( v6 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&Msg.time);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&Msg);
  if ( v1 >= 0 )
  {
    while ( GetMessageW(&Msg, 0LL, 0, 0) && Msg.message != 22 )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    v2 = v4;
    if ( v4 )
    {
      DestroyWindow(*((HWND *)v4 + 1));
      CBasicWallpaperWindow::Release(v2);
    }
  }
  return (unsigned int)v1;
}
