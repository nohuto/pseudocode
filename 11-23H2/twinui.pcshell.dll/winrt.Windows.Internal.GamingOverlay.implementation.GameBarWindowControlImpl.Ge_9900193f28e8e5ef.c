/*
 * XREFs of ?GetAllowPointerActivation@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAA_NUread_lock_required@wil@@@Z
 * Callers:
 *     ?get_AllowPointerActivation@?$produce@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@UIGameBarWindowControl@3456@@impl@winrt@@UEAAHPEA_N@Z
 * Callees:
 *     ??$check_win32@K@winrt@@YAXK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::GetAllowPointerActivation(
        __int64 a1)
{
  __int64 v1; // r8
  int v2; // eax
  int v3; // eax
  LONG WindowLongW; // ebx
  DWORD LastError; // eax
  char v6; // bl
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK v10; // [rsp+30h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
  {
    v10.Ptr = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v1 + 32LL))(v1, &v10);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        602LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
        (const char *)(unsigned int)v2,
        v8);
    }
    v3 = (*(__int64 (__fastcall **)(PVOID, HWND *))(*(_QWORD *)v10.Ptr + 24LL))(v10.Ptr, &hWnd);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        603LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamebarwindowcontrol.cpp",
        (const char *)(unsigned int)v3,
        v8);
    }
    SetLastError(0);
    WindowLongW = GetWindowLongW(hWnd, -20);
    LastError = GetLastError();
    winrt::check_win32<unsigned long>(LastError);
    v6 = (WindowLongW & 0x8000000) == 0;
    if ( v10.Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v10);
    }
    return v6;
  }
  else if ( *(_BYTE *)(a1 + 153) )
  {
    return *(_BYTE *)(a1 + 152);
  }
  else
  {
    return 1;
  }
}
