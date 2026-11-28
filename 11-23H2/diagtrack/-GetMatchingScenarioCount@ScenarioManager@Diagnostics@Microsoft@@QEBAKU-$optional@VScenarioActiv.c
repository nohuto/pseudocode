/*
 * XREFs of ?GetMatchingScenarioCount@ScenarioManager@Diagnostics@Microsoft@@QEBAKU?$optional@VScenarioActivityState@Diagnostics@Microsoft@@@better_enums@@U?$optional@VScenarioDefFlags@Diagnostics@Microsoft@@@5@@Z @ 0x18022783C
 * Callers:
 *     ?NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802ED8BC (-NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180131640 (--1-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to.c)
 *     ??$IsBitSet@VScenarioDefFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA_NAEBV?$bitset@$00@std@@VScenarioDefFlags@23@@Z @ 0x180141A44 (--$IsBitSet@VScenarioDefFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA_NAEBV.c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x180201CB0 (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@UScen.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetMatchingScenarioCount(
        __int64 a1,
        __int16 a2,
        __int64 a3)
{
  char v4; // di
  __int64 *v5; // rsi
  __int64 *v6; // rbx
  unsigned int v7; // ebp
  _BYTE v9[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v10; // [rsp+28h] [rbp-50h]
  char v11; // [rsp+89h] [rbp+11h]

  v11 = HIBYTE(a2);
  v4 = a2;
  Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(a1, (__int64)v9);
  v5 = v10;
  v6 = (__int64 *)*v10;
  v7 = 0;
  while ( v6 != v5 )
  {
    if ( (!v4 || v11 == *((_BYTE *)v6 + 32))
      && (!*(_BYTE *)a3
       || Microsoft::Diagnostics::Utils::Enum::IsBitSet<Microsoft::Diagnostics::ScenarioDefFlags>(
            (__int64)v6 + 36,
            *(_QWORD *)(a3 + 8))) )
    {
      ++v7;
    }
    v6 = (__int64 *)*v6;
  }
  std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>((__int64)v9);
  return v7;
}
