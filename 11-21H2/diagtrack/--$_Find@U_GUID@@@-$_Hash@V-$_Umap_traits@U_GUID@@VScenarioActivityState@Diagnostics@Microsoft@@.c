/*
 * XREFs of ??$_Find@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@_K@Z @ 0x18001C67C
 * Callers:
 *     ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x18001BD70 (-RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z.c)
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18001C274 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePrio.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x180132538 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     ?RemoveAllNormalTraceProfiles@TraceSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014C9B8 (-RemoveAllNormalTraceProfiles@TraceSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Find<_GUID>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // r10
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *result; // rax
  __int64 v8; // rcx

  v3 = (_QWORD *)a1[1];
  v4 = a3 & a1[6];
  v5 = a1[3];
  v6 = 2 * v4;
  result = *(_QWORD **)(v5 + 8 * v6 + 8);
  if ( result == v3 )
    return v3;
  while ( 1 )
  {
    v8 = *a2 - result[2];
    if ( *a2 == result[2] )
      v8 = a2[1] - result[3];
    if ( !v8 )
      break;
    if ( result == *(_QWORD **)(v5 + 8 * v6) )
      return v3;
    result = (_QWORD *)result[1];
  }
  if ( !result )
    return v3;
  return result;
}
