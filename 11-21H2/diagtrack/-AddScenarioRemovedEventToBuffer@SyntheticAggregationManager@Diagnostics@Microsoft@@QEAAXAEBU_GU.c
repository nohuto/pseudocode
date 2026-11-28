/*
 * XREFs of ?AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801DA4EC
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18021CC9C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004CECC (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18004F478 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18004F85C (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006E1B0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18007EFA0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18009B614 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SyntheticAggregationManager::AddScenarioRemovedEventToBuffer(
        Microsoft::Diagnostics::SyntheticAggregationManager *this,
        struct _GUID *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  char *v5; // rbx
  int v6; // eax
  __m128i v7; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v8; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v9; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v10; // [rsp+60h] [rbp-A0h]
  __int64 v11; // [rsp+68h] [rbp-98h]
  __m128i v12; // [rsp+70h] [rbp-90h]
  __m128i v13[3]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v14[3]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v15[1056]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v16[64]; // [rsp+510h] [rbp+410h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+468h]

  ++*((_DWORD *)this + 12);
  v3 = std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::_Try_emplace<_GUID const &,>(
         (__int64 *)this + 7,
         (__int64)&v9,
         a2);
  ++*(_DWORD *)(*(_QWORD *)v3 + 44LL);
  if ( *((_DWORD *)this + 12) >= *((_DWORD *)this + 80)
    || (v8 = *(__m128i *)&off_180333310,
        Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v8.m128i_i8)) )
  {
    v7.m128i_i64[0] = (__int64)L"ScenarioRemoved_1";
    v7.m128i_i64[1] = 17LL;
    v8 = v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v15,
      (__int64)&v8,
      0x1000000LL,
      0x800000000000LL,
      0,
      0);
    v7.m128i_i64[0] = (__int64)L"Scenarios";
    v7.m128i_i64[1] = 9LL;
    v8 = v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v15, v14, (__int64)v16, &v8, 1);
    v4 = **((_QWORD **)this + 7);
    v7.m128i_i64[0] = v4;
    while ( !*(_BYTE *)(v4 + 25) )
    {
      v5 = (char *)(v4 + 28);
      v10 = &LocaleName;
      v11 = 0LL;
      v9 = (__m128i)(unsigned __int64)&LocaleName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v15, v13, (__int64)v14, &v9, 0);
      v12.m128i_i64[0] = (__int64)L"Count";
      v12.m128i_i64[1] = 5LL;
      v9 = v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, (__int64)v13, &v9, v5 + 16);
      v8.m128i_i64[0] = (__int64)L"ScenarioId";
      v8.m128i_i64[1] = 10LL;
      v9 = v8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v15, v13, &v9, v5);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v13);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v7);
      v4 = v7.m128i_i64[0];
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v14);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v15,
           1);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x92,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\syntheticaggregationmanager.cpp",
        (const char *)(unsigned int)v6);
    *((_DWORD *)this + 12) = 0;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + 7);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v15);
  }
}
