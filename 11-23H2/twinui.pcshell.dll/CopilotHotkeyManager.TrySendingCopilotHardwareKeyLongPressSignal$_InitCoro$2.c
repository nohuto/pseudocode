/*
 * XREFs of CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_InitCoro$2
 * Callers:
 *     ?TrySendingCopilotHardwareKeyLongPressSignal@CopilotHotkeyManager@@AEAA?AUfire_and_forget@winrt@@_N@Z
 * Callees:
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        int *a4,
        __int64 a5)
{
  LOBYTE(a4) = *(_BYTE *)a4;
  *(_QWORD *)(a2 + 274) = a5;
  *(_BYTE *)(a2 + 282) = (_BYTE)a4;
  *(_QWORD *)a2 = CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 273) = 0;
  CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal__ResumeCoro_1((char *)a2, a2, (__int64)a3, a4);
}
