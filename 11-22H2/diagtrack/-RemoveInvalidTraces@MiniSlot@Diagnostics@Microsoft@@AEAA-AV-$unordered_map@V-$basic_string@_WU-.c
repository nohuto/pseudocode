/*
 * XREFs of ?RemoveInvalidTraces@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180278DE0
 * Callers:
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802789F0 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 * Callees:
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180116B04 (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180143910 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAA?A_TAEB_K@Z @ 0x180161088 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAA-A_TAEB_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAUMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@Z @ 0x180277D08 (--$emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAUMiniSlotTrace.c)
 *     ??0?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180277EB0 (--0-$unordered_map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMiniSlotTra.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::MiniSlot::RemoveInvalidTraces(
        Microsoft::Diagnostics::TraceSlot *this,
        _QWORD *a2)
{
  __int64 **v4; // rdi
  __int64 *i; // rbx
  const unsigned __int64 *v6; // r12
  const unsigned __int64 *j; // rsi
  _QWORD *v8; // rdx
  _BYTE v10[16]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+50h] [rbp-30h]
  __int128 v13; // [rsp+58h] [rbp-28h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h]

  std::unordered_map<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>::unordered_map<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>((__int64)a2);
  v4 = (__int64 **)*((_QWORD *)this + 172);
  for ( i = *v4; i != (__int64 *)v4; i = (__int64 *)*i )
  {
    v13 = 0LL;
    v14 = 0LL;
    v11 = *((_OWORD *)i + 3);
    v12 = *((_DWORD *)i + 16);
    v6 = (const unsigned __int64 *)i[10];
    for ( j = (const unsigned __int64 *)i[9]; j != v6; ++j )
    {
      if ( !Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot(this, j) )
        std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>((__int64)&v13, v8);
    }
    if ( (__int64)(*((_QWORD *)&v13 + 1) - v13) >> 3 )
      std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>,0>>::emplace<std::wstring const &,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster &>(
        a2,
        (__int64)v10,
        i + 2,
        (__int64)&v11);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v13);
  }
  return a2;
}
