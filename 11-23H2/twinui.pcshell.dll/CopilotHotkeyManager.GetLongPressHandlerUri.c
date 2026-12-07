/*
 * XREFs of ?GetLongPressHandlerUri@CopilotHotkeyManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 * Callers:
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 */

_QWORD *__fastcall CopilotHotkeyManager::GetLongPressHandlerUri(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v4; // rdx

  v4 = a1 + 296;
  if ( !a3 )
  {
    v4 = a1 + 336;
  }
  std::wstring::wstring(a2, v4);
  return a2;
}
