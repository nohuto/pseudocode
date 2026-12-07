/*
 * XREFs of ?TryInvokeCopilotFromHardwareKeyAsync@CopilotHotkeyManager@@QEAA?AUfire_and_forget@winrt@@_K@Z
 * Callers:
 *     ?OnMessage@CopilotHotkeyManager@@UEAAJI_K_J@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CopilotHotkeyManager::TryInvokeCopilotFromHardwareKeyAsync$_InitCoro$2
 */

_BYTE *__fastcall CopilotHotkeyManager::TryInvokeCopilotFromHardwareKeyAsync(__int64 a1, _BYTE *a2, __int64 a3)
{
  void *v6; // rax
  int v8; // [rsp+78h] [rbp+10h] BYREF

  v6 = operator new(42LL);
  v8 = 0;
  CopilotHotkeyManager::TryInvokeCopilotFromHardwareKeyAsync__InitCoro_2(&v8, (__int64)v6, a2, a3, a1);
  return a2;
}
