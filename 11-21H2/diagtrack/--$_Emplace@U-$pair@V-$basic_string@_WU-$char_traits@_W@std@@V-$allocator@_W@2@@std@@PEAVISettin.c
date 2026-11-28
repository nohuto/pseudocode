/*
 * XREFs of ??$_Emplace@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@?$list@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@PEAX@1@QEAU21@$$QEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@1@@Z @ 0x180170470
 * Callers:
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800FD2C8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::list<std::pair<std::wstring,Microsoft::Diagnostics::ISettingReceiver *>>::_Emplace<std::pair<std::wstring,Microsoft::Diagnostics::ISettingReceiver *>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

  if ( *(_QWORD *)(a1 + 8) == 0x492492492492492LL )
    std::_Xlength_error("list too long");
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  v6[4] = 0LL;
  v6[5] = 0LL;
  *((_OWORD *)v6 + 1) = *(_OWORD *)a3;
  *((_OWORD *)v6 + 2) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  v6[6] = *(_QWORD *)(a3 + 32);
  ++*(_QWORD *)(a1 + 8);
  v7 = *(_QWORD **)(a2 + 8);
  *v6 = a2;
  v6[1] = v7;
  *(_QWORD *)(a2 + 8) = v6;
  *v7 = v6;
  return v6;
}
