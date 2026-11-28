/*
 * XREFs of ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180278800
 * Callers:
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1802789F0 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800B6CE4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x1802751AC (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 *     ??$_Emplace_reallocate@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAAPEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@1@QEAU21@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAK@Z @ 0x180277628 (--$_Emplace_reallocate@AEAV-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$C.c)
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
  std::_Ref_count_base *v10; // r8
  __int64 v11; // rdx
  int v12; // r8d
  unsigned int UniformDistributionRandomIntIn; // eax
  __int64 v14; // rcx
  __int64 i; // rdx
  __int64 v16; // rdi
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  std::_Ref_count_base *v21[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v25; // [rsp+90h] [rbp+30h] BYREF
  __int64 v26; // [rsp+98h] [rbp+38h] BYREF

  v6 = 0;
  v22 = 0LL;
  v7 = 0LL;
  v23 = 0LL;
  if ( *(_QWORD *)(a3 + 16) )
  {
    v8 = **(std::_Ref_count_base ***)(a3 + 8);
    v21[0] = v8;
    v9 = v8;
    v10 = v8;
    v11 = *((_QWORD *)&v22 + 1);
    while ( v9 != *(std::_Ref_count_base **)(a3 + 8) )
    {
      v12 = v6 + *((_DWORD *)v10 + 16);
      LODWORD(v26) = v12;
      if ( v11 == v7 )
      {
        std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Emplace_reallocate<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>> &,unsigned long>(
          (__int64)&v22,
          (char *)v11,
          v21,
          &v26);
        v11 = *((_QWORD *)&v22 + 1);
        v8 = v21[0];
      }
      else
      {
        *(_QWORD *)v11 = v8;
        *(_DWORD *)(v11 + 8) = v12;
        v11 = *((_QWORD *)&v22 + 1) + 16LL;
        *((_QWORD *)&v22 + 1) += 16LL;
      }
      v6 += *((_DWORD *)v8 + 16);
      v9 = *(std::_Ref_count_base **)v8;
      v8 = v9;
      v21[0] = v9;
      v10 = v9;
      v7 = v23;
    }
    UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                       (__int64)v9,
                                       v6,
                                       (__int64)&v25);
    v14 = 0LL;
    for ( i = v22; i != *((_QWORD *)&v22 + 1); i += 16LL )
    {
      if ( UniformDistributionRandomIntIn <= *(_DWORD *)(i + 8) )
      {
        v14 = *(_QWORD *)i;
        break;
      }
    }
    v16 = v14 + 48;
    v17 = (__int64)(*(_QWORD *)(v14 + 80) - *(_QWORD *)(v14 + 72)) >> 3;
    if ( v17 )
    {
      v18 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                            v14,
                            (int)v17 - 1,
                            (__int64)&v25);
      v19 = *(_QWORD *)(v16 + 24);
      if ( (*(_QWORD *)(v16 + 32) - v19) >> 3 <= v18 )
      {
        std::_Xout_of_range("invalid vector subscript");
        __debugbreak();
      }
      v26 = *(_QWORD *)(v19 + 8 * v18);
      *(_OWORD *)v21 = 0LL;
      if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, v16, &v26, v21, 0) )
      {
        *a2 = v21[0];
        a2[1] = v21[1];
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
        if ( v21[1] )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v21[1]);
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
    if ( (_QWORD)v22 )
      std::_Deallocate<16,0>((char *)v22, (v23 - v22) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
