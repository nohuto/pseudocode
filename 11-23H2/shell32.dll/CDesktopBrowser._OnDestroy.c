/*
 * XREFs of ?_OnDestroy@CDesktopBrowser@@IEAAJXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z
 *     ??$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ
 *     ?Destroy@CDesktopWallpaper@@QEAAXXZ
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDesktopBrowser::_OnDestroy(CDesktopBrowser *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  CDesktopWallpaper *v5; // rcx
  __int64 v6; // rcx

  CDesktopBrowser::_SaveViewState(this);
  RemovePropW(*((HWND *)this + 18), L"AllowConsentToStealFocus");
  RemovePropW(*((HWND *)this + 18), L"DesktopWindow");
  RemovePropW(*((HWND *)this + 18), L"NonRudeHWND");
  WTSUnRegisterSessionNotification(*((HWND *)this + 18));
  v2 = (HWND)*((_QWORD *)this + 31);
  if ( v2 )
  {
    RevokeDragDrop(v2);
    DestroyWindow(*((HWND *)this + 31));
  }
  v3 = *((_QWORD *)this + 55);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, void *, _QWORD, __int64))(*(_QWORD *)v3 + 32LL))(v3, &unk_180741588, 0LL, 1LL);
    SafeRelease<IShellTaskScheduler>((__int64 *)this + 55);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21), 0LL);
  if ( *((_DWORD *)this + 48) )
  {
    RevokeDragDrop(*((HWND *)this + 18));
  }
  SafeRelease<IDropTarget>((__int64 *)this + 23);
  v4 = *((_QWORD *)this + 20);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 80LL))(*((_QWORD *)this + 20));
    SafeRelease<IShellView>((__int64 *)this + 20);
  }
  v5 = (CDesktopWallpaper *)*((_QWORD *)this + 54);
  if ( v5 )
  {
    CDesktopWallpaper::RevokeClassObject(v5);
    CDesktopWallpaper::Destroy(*((CDesktopWallpaper **)this + 54));
  }
  v6 = *((_QWORD *)this + 93);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 93) + 16LL))(*((_QWORD *)this + 93));
    *((_QWORD *)this + 93) = 0LL;
  }
  return 0LL;
}
