/*
 * XREFs of ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x1801367D8
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180066214 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x1802282F8 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 * Callees:
 *     ??$_Insert_or_assign@AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAUScenarioStateMapEntry@Diagnostics@Microsoft@@@Z @ 0x180136884 (--$_Insert_or_assign@AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@-$unordered_map@U.c)
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x180136A78 (-_Unchecked_erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::ParseSetScenarioState(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rax
  _BYTE v11[16]; // [rsp+20h] [rbp-28h] BYREF
  char v12[4]; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+34h] [rbp-14h]

  if ( a4 != *(_QWORD *)(a3 + 8) )
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Unchecked_erase(
      a3,
      a4);
  v12[0] = a5;
  v7 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64 *))(*a2 + 160))(a2);
  v8 = *a2;
  v13 = v7;
  v9 = (*(__int64 (__fastcall **)(__int64 *))(v8 + 72))(a2);
  return std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry>::_Insert_or_assign<_GUID const &,Microsoft::Diagnostics::ScenarioStateMapEntry>(
           a3 + 64,
           v11,
           v9,
           v12);
}
