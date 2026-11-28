/*
 * XREFs of ??$emplace_back@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA?A_TAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801AEA54
 * Callers:
 *     ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180062884 (-Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1801612C8 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 *     ?GetUserNamesForAllSessions@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801B0CC8 (-GetUserNamesForAllSessions@UserManager@Diagnostics@Microsoft@@QEAAXAEAV-$vector@V-$basic_string.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

char *__fastcall std::vector<std::wstring>::emplace_back<std::wstring const &>(__int64 a1, __int64 a2)
{
  char *result; // rax

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
    return std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>((_QWORD *)a1, *(_QWORD **)(a1 + 8), a2);
  std::wstring::wstring(*(_QWORD **)(a1 + 8), a2);
  result = *(char **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 32;
  return result;
}
