/*
 * XREFs of ?RegisterHotKeys@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJXZ
 * Callers:
 *     ?subscribe_to_services@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::RegisterHotKeys(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this)
{
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  _DWORD v5[8]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5[1] = 102;
  v1 = *((_QWORD *)this + 25);
  v5[0] = 2;
  v5[2] = 16392;
  v5[3] = 87;
  v5[4] = 2;
  v5[5] = 76;
  v5[6] = 16394;
  v5[7] = 8;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v1 + 56LL))(v1, 2LL, v5);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1443LL,
    (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
