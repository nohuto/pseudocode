/*
 * XREFs of ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800433A0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180043240 (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x180109CDC (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122A3C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18012C070 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A294 (-DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonCon.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x180203A58 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1802055A0 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180253D8C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x180286574 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A8DD4 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004F770 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_t.c)
 *     ??0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800C5374 (--0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800E8500 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$shared_ptr@VEscalationWor.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801B7D20 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_1801B7D20.c)
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(__int64 a1, _QWORD *a2, __int128 *a3)
{
  __int64 inserted; // rdi
  __int64 v4; // r15
  int v8; // eax
  int v9; // r9d
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  _DWORD *v16; // rax
  __int64 v17; // rcx
  __int64 (__fastcall ***v18)(); // rcx
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // [rsp+30h] [rbp-F8h] BYREF
  int v23; // [rsp+38h] [rbp-F0h]
  __int128 *v24; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v25[24]; // [rsp+58h] [rbp-D0h] BYREF
  __int128 v26; // [rsp+70h] [rbp-B8h] BYREF
  _QWORD v27[4]; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD v28[4]; // [rsp+A0h] [rbp-88h] BYREF
  _QWORD v29[4]; // [rsp+C0h] [rbp-68h] BYREF

  v8 = _Mtx_lock((_Mtx_t)(a1 + 152));
  if ( v8 )
  {
    std::_Throw_C_error(v8);
    __debugbreak();
LABEL_16:
    v26 = *a3;
    std::wstring::wstring(v27, (__int64)&unk_180456928);
    std::wstring::wstring(v28, (__int64)&unk_180456928);
    std::wstring::wstring(v29, a1 + 1120);
    v16 = operator new(0x80uLL);
    v16[2] = 1;
    v16[3] = 1;
    *(_QWORD *)v16 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
    Microsoft::Diagnostics::ProviderGroupInfo::ProviderGroupInfo(v16 + 4, &v26);
    *(_QWORD *)(inserted + 48) = v17;
    v18 = *(__int64 (__fastcall ****)())(inserted + 56);
    *(_QWORD *)(inserted + 56) = v19;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    goto LABEL_10;
  }
  v10 = *(_QWORD *)(a1 + 40);
  v11 = *(_QWORD *)(v10 + 8);
  v22 = v11;
  v23 = 0;
  inserted = v10;
  while ( !*(_BYTE *)(v11 + 25) )
  {
    v22 = v11;
    if ( memcmp_0((const void *)(v11 + 32), a3, 0x10uLL) >= 0 )
    {
      v23 = 1;
      inserted = v11;
      v11 = *(_QWORD *)v11;
    }
    else
    {
      v23 = 0;
      v11 = *(_QWORD *)(v11 + 16);
    }
  }
  if ( *(_BYTE *)(inserted + 25) || memcmp_0(a3, (const void *)(inserted + 32), 0x10uLL) < 0 )
  {
    if ( *(_QWORD *)(a1 + 48) == 0x3FFFFFFFFFFFFFFLL )
      std::_Xlength_error("map/set too long");
    v24 = a3;
    v20 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>,void *>>>(
            (unsigned int)v25,
            (int)a1 + 40,
            v10,
            v9,
            (__int64)&v24);
    v21 = *(_QWORD *)(v20 + 8);
    v4 = 0LL;
    *(_QWORD *)(v20 + 8) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>>>(v25);
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Insert_node(
                 a1 + 40,
                 &v22,
                 v21);
  }
  else
  {
    v4 = 0LL;
  }
  if ( !*(_QWORD *)(inserted + 48) )
    goto LABEL_16;
LABEL_10:
  if ( !*(_QWORD *)(*(_QWORD *)(inserted + 48) + 96LL) )
  {
    _o_terminate(v13, v12);
    __debugbreak();
    JUMPOUT(0x18004364BLL);
  }
  *a2 = v4;
  a2[1] = v4;
  v14 = *(_QWORD *)(inserted + 56);
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  *a2 = *(_QWORD *)(inserted + 48);
  a2[1] = *(_QWORD *)(inserted + 56);
  _Mtx_unlock((_Mtx_t)(a1 + 152));
  return a2;
}
