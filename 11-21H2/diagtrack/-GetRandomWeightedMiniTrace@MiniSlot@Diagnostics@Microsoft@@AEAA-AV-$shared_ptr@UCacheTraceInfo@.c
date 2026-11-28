/*
 * XREFs of ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180263C28
 * Callers:
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180263DF4 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 * Callees:
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18001C4D0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x18026074C (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 *     ??$_Emplace_reallocate@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAAPEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@1@QEAU21@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAK@Z @ 0x180262AD0 (--$_Emplace_reallocate@AEAV-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$C.c)
 *     ?at@?$vector@_KV?$allocator@_K@std@@@std@@QEBAAEB_K_K@Z @ 0x180265444 (-at@-$vector@_KV-$allocator@_K@std@@@std@@QEBAAEB_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace(
        __int64 a1,
        std::_Ref_count_base **a2,
        __int64 a3)
{
  int v6; // edi
  __int64 v7; // r9
  std::_Ref_count_base *v8; // rax
  std::_Ref_count_base *v9; // rcx
  __int64 v10; // rdx
  int v11; // r8d
  unsigned int UniformDistributionRandomIntIn; // eax
  __int64 v13; // rcx
  __int64 i; // rdx
  __int64 v15; // rsi
  __int64 v16; // rax
  unsigned int v17; // eax
  std::_Ref_count_base *v19[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v23; // [rsp+90h] [rbp+30h] BYREF
  __int64 v24; // [rsp+98h] [rbp+38h] BYREF

  v6 = 0;
  v20 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  if ( *(_QWORD *)(a3 + 16) )
  {
    v8 = **(std::_Ref_count_base ***)(a3 + 8);
    v19[0] = v8;
    v9 = v8;
    v10 = *((_QWORD *)&v20 + 1);
    while ( v9 != *(std::_Ref_count_base **)(a3 + 8) )
    {
      v11 = v6 + *((_DWORD *)v8 + 16);
      LODWORD(v24) = v11;
      if ( v10 == v7 )
      {
        std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Emplace_reallocate<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>> &,unsigned long>(
          (__int64)&v20,
          (_OWORD *)v10,
          v19,
          &v24);
        v10 = *((_QWORD *)&v20 + 1);
        v8 = v19[0];
      }
      else
      {
        *(_QWORD *)v10 = v8;
        *(_DWORD *)(v10 + 8) = v11;
        v10 = *((_QWORD *)&v20 + 1) + 16LL;
        *((_QWORD *)&v20 + 1) += 16LL;
      }
      v6 += *((_DWORD *)v8 + 16);
      v9 = *(std::_Ref_count_base **)v8;
      v8 = v9;
      v19[0] = v9;
      v7 = v21;
    }
    UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                       (__int64)v9,
                                       v6,
                                       (__int64)&v23);
    v13 = 0LL;
    for ( i = v20; i != *((_QWORD *)&v20 + 1); i += 16LL )
    {
      if ( UniformDistributionRandomIntIn <= *(_DWORD *)(i + 8) )
      {
        v13 = *(_QWORD *)i;
        break;
      }
    }
    v15 = v13 + 48;
    v16 = (__int64)(*(_QWORD *)(v13 + 80) - *(_QWORD *)(v13 + 72)) >> 3;
    if ( v16 )
    {
      v17 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
              v13,
              (int)v16 - 1,
              (__int64)&v23);
      v24 = *(_QWORD *)std::vector<unsigned __int64>::at(v15 + 24, v17);
      *(_OWORD *)v19 = 0LL;
      if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, v15, &v24, v19, 0) )
      {
        *a2 = v19[0];
        a2[1] = v19[1];
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x3E8,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)0x490);
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v19[1] )
          std::_Ref_count_base::_Decref(v19[1]);
      }
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3DD,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x491);
      *a2 = 0LL;
      a2[1] = 0LL;
    }
    if ( (_QWORD)v20 )
      std::_Deallocate<16,0>((char *)v20, (v21 - v20) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
