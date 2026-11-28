/*
 * XREFs of ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180138D80
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128084 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A7BD4 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800747BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007720C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C9A20 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x180138C38 (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ??$_Emplace@AEB_K@?$list@_KV?$allocator@_K@std@@@std@@QEAAPEAU?$_List_node@_KPEAX@1@QEAU21@AEB_K@Z @ 0x180138F60 (--$_Emplace@AEB_K@-$list@_KV-$allocator@_K@std@@@std@@QEAAPEAU-$_List_node@_KPEAX@1@QEAU21@AEB_K.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Unchecked_erase@?$list@_KV?$allocator@_K@std@@@std@@AEAAPEAU?$_List_node@_KPEAX@2@QEAU32@@Z @ 0x1802A5F50 (-_Unchecked_erase@-$list@_KV-$allocator@_K@std@@@std@@AEAAPEAU-$_List_node@_KPEAX@2@QEAU32@@Z.c)
 *     ?splice@?$list@_KV?$allocator@_K@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@2@AEAV12@0@Z @ 0x1802B2548 (-splice@-$list@_KV-$allocator@_K@std@@@std@@QEAAXV-$_List_const_iterator@V-$_List_val@U-$_List_s.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
        Microsoft::Diagnostics::CoreBlockedBySamplingCache *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  unsigned __int64 v4; // rax
  _QWORD *v5; // rdx
  _QWORD *i; // r9
  __m128i *FullyQualifiedName; // rax
  char *v8; // rax
  int *v9; // rax
  __m128i v10; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v11; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v12[141])(); // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v13[3]; // [rsp+4C8h] [rbp+3C8h] BYREF

  v4 = Microsoft::Diagnostics::CoreBlockedBySamplingCache::CalculateHash(this, a2);
  v10.m128i_i64[0] = v4;
  v5 = *(_QWORD **)this;
  for ( i = **(_QWORD ***)this; i != v5; i = (_QWORD *)*i )
  {
    if ( i[2] == v4 )
    {
      if ( i != **(_QWORD ***)this )
        std::list<unsigned __int64>::splice(this, **(_QWORD **)this, this);
      return;
    }
  }
  if ( *((_QWORD *)this + 1) == *((_QWORD *)this + 2) )
    std::list<unsigned __int64>::_Unchecked_erase(this, v5[1]);
  std::list<unsigned __int64>::_Emplace<unsigned __int64 const &>(this, **(_QWORD **)this, &v10);
  v10.m128i_i64[0] = (__int64)L"ETWConsumer_DroppingCoreDataEventWithoutCriticalDataSampling_0";
  v10.m128i_i64[1] = 62LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v12,
    (__int64)&v10,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v11);
  v10.m128i_i64[0] = (__int64)L"EventName";
  v10.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (int)v12,
    (__int64)v13,
    &v10,
    FullyQualifiedName);
  v8 = (char *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 128LL))(a2);
  v10.m128i_i64[0] = (__int64)L"ProviderGroupId";
  v10.m128i_i64[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v12, v13, &v10, v8);
  v11 = 0LL;
  v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v10,
         (__int64)&v11);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v12,
    *v9);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v12);
}
