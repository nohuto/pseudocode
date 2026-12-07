/*
 * XREFs of ?CanShow@InputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanShowControlCenterSwitcher@InputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::InputSwitchingManager::CanShow(
        winrt::Windows::Internal::Shell::implementation::InputSwitchingManager *this,
        int *a2)
{
  int v2; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a2 )
  {
    LOBYTE(v2) = winrt::Windows::Internal::Shell::implementation::InputSwitchingManager::CanShowControlCenterSwitcher(this) != 0;
    result = 0LL;
    *a2 = v2;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      667LL,
      (__int64)"pcshell\\twinui\\inputswitchingmanager\\lib\\inputswitchingmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
