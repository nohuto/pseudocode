/*
 * XREFs of ?LaunchHardwareKeySettings@CopilotHotkeyManager@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 * Callers:
 *     CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CopilotHotkeyManager::LaunchHardwareKeySettings$_InitCoro$2
 */

winrt::Windows::Foundation::IUnknown *__fastcall CopilotHotkeyManager::LaunchHardwareKeySettings(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  void *v4; // rax
  int v6; // [rsp+158h] [rbp+10h] BYREF

  v4 = operator new(281LL);
  v6 = 0;
  CopilotHotkeyManager::LaunchHardwareKeySettings__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
