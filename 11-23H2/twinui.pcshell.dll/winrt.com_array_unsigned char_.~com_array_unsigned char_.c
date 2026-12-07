/*
 * XREFs of ??1?$com_array@E@winrt@@QEAA@XZ
 * Callers:
 *     _CopilotHotkeyManager::GetTargetAppExtensionDetails_::_1_::dtor$23
 *     _winrt::get_interfaces_::_1_::dtor$0
 * Callees:
 *     ?clear@?$com_array@E@winrt@@QEAAXXZ
 */

// attributes: thunk
void __fastcall winrt::com_array<unsigned char>::~com_array<unsigned char>(__int64 a1)
{
  winrt::com_array<unsigned char>::clear(a1);
}
