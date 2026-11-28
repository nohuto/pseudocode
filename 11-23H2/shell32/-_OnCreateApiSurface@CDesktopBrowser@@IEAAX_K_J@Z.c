/*
 * XREFs of ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800BB4F4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1800BB5E0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     ??1ApplyLogonTaskAdditionalThread@@QEAA@XZ @ 0x1800BBB34 (--1ApplyLogonTaskAdditionalThread@@QEAA@XZ.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800BC4DC (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@@KK@Z @ 0x1800DA338 (-SetLogonTaskAdditionalThread@@YAXW4LogonTaskAdditionalThread@@W4LogonTaskAdditionalThreadFlags@.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
