/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 * Callers:
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 */

void **__fastcall std::wstring::append(void **a1, _WORD *a2)
{
  unsigned __int64 v2; // r8

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( a2[v2] );
  return std::wstring::append(a1, a2, v2);
}
