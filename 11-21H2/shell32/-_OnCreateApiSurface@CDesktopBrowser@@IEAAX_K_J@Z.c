/*
 * XREFs of ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800759F4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1ApplyLogonTaskAdditionalThread@@QEAA@XZ @ 0x180075AD8 (--1ApplyLogonTaskAdditionalThread@@QEAA@XZ.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x180075B00 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800A395C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z @ 0x1800E35B8 (-SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDesktopBrowser::_OnCreateApiSurface(HWND *this, WPARAM a2, LPARAM a3)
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
  CDesktopBrowser::_RegisterDesktopWallpaper((CDesktopBrowser *)this);
  PostMessageW(this[29], 0x574u, a2, a3);
  ApplyLogonTaskAdditionalThread::~ApplyLogonTaskAdditionalThread((ApplyLogonTaskAdditionalThread *)&v9);
}
