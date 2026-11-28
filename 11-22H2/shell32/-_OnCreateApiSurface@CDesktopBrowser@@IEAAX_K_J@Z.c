/*
 * XREFs of ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800BD5E4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18007A28C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1800BD6D0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     ??1ApplyLogonTaskAdditionalThread@@QEAA@XZ @ 0x1800BDC24 (--1ApplyLogonTaskAdditionalThread@@QEAA@XZ.c)
 *     ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z @ 0x1800D9B98 (-SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDesktopBrowser::_OnCreateApiSurface(HWND *this, WPARAM wParam, LPARAM lParam)
{
  DWORD CurrentThreadId; // ebx
  DWORD CurrentProcessId; // eax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int pvAttribute; // [rsp+24h] [rbp-24h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  CurrentProcessId = GetCurrentProcessId();
  SetLogonTaskAdditionalThread(3LL, v8, CurrentProcessId, CurrentThreadId, 3);
  pvAttribute = 1;
  DwmSetWindowAttribute(this[18], 0xCu, &pvAttribute, 4u);
  CDesktopBrowser::RegisterWindow((CDesktopBrowser *)(this + 8), 0, 8);
  CDesktopBrowser::_RegisterDesktopWallpaper(this);
  PostMessageW(this[29], 0x574u, wParam, lParam);
  ApplyLogonTaskAdditionalThread::~ApplyLogonTaskAdditionalThread((ApplyLogonTaskAdditionalThread *)&v9);
}
