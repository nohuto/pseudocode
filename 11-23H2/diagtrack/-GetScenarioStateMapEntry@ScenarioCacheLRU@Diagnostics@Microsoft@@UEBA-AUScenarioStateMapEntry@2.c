/*
 * XREFs of ?GetScenarioStateMapEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AUScenarioStateMapEntry@23@AEBU_GUID@@@Z @ 0x18023D310
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x180136260 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioStateMapEntry(__int64 a1, _QWORD *a2, char *a3)
{
  __int64 v6; // rcx
  _BYTE v8[16]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v8,
    (struct _Mtx_internal_imp_t *)(a1 + 168));
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::find<void>(
    a1 + 248,
    &v9,
    a3);
  if ( v9 == *(_QWORD *)(a1 + 256) )
  {
    LOBYTE(v9) = 6;
    HIDWORD(v9) = 0;
    v6 = (unsigned int)v9;
  }
  else
  {
    v6 = *(_QWORD *)(v9 + 32);
  }
  *a2 = v6;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  return a2;
}
