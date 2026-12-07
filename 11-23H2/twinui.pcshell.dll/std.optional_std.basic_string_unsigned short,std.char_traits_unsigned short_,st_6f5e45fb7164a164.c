/*
 * XREFs of ??1?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?IsTargetAppWindow@CopilotHotkeyManager@@SA_NPEAUHWND__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 *     _api_alchemy_config::_anonymous_namespace_::GetSpecsForID_::_1_::dtor$2
 *     _CopilotHotkeyManager::IsTargetAppWindow_::_1_::dtor$1
 *     _CopilotHotkeyManager::UpdateTargetAppDetailsCacheIfNecessary_::_1_::dtor$0
 *     _CopilotHotkeyManager::UpdateTargetAppDetailsCacheIfNecessary_::_1_::dtor$1
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall std::optional<std::wstring>::~optional<std::wstring>(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    return std::wstring::_Tidy_deallocate(a1);
  }
  return result;
}
