/*
 * XREFs of ?SetForegroundInternal@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 * Callers:
 *     ?SetForeground@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAXXZ
 * Callees:
 *     ??$check_win32@K@winrt@@YAXK@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::SetForegroundInternal(
        __int64 a1)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  BOOL v5; // ebx
  DWORD LastError; // eax
  char result; // al
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK v10; // [rsp+30h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+40h] [rbp+18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      435LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
      (const char *)(unsigned int)v2);
  }
  v10.Ptr = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, RTL_SRWLOCK *))(**(_QWORD **)(a1 + 40) + 32LL))(*(_QWORD *)(a1 + 40), &v10);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      439LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
      (const char *)(unsigned int)v3,
      v8);
  }
  v4 = (*(__int64 (__fastcall **)(PVOID, HWND *))(*(_QWORD *)v10.Ptr + 24LL))(v10.Ptr, &hWnd);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      440LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
      (const char *)(unsigned int)v4,
      v8);
  }
  if ( !hWnd )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      441LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
      (const char *)0x8000FFFFLL,
      v8);
  }
  SetLastError(0);
  v5 = SetForegroundWindow(hWnd);
  LastError = GetLastError();
  winrt::check_win32<unsigned long>(LastError);
  result = !v5;
  if ( !v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      445LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
      (const char *)0x80004005LL,
      v8);
  }
  if ( v10.Ptr )
  {
    return winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v10);
  }
  return result;
}
