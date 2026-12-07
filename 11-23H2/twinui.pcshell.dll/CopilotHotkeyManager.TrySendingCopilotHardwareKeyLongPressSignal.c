/*
 * XREFs of ?TrySendingCopilotHardwareKeyLongPressSignal@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@_N@Z
 * Callers:
 *     ?SendPressAndHoldStopSignalIfNeeded@CopilotHotkeyManager@@AEAA_NXZ
 *     ?v_WndProc@CopilotHotkeyManager@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     CopilotHotkeyManager::CancelHoldAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_InitCoro$2
 */

_BYTE *__fastcall CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal(__int64 a1, _BYTE *a2, char a3)
{
  void *v5; // rax
  int v7; // [rsp+178h] [rbp+10h] BYREF
  int v8; // [rsp+180h] [rbp+18h] BYREF

  LOBYTE(v8) = a3;
  v5 = operator new(290LL);
  v7 = 0;
  CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal__InitCoro_2(&v7, (__int64)v5, a2, &v8, a1);
  return a2;
}
