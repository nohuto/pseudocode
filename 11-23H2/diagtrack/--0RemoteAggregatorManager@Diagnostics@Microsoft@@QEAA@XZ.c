/*
 * XREFs of ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E8274
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180016CD8 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180043D74 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x18004421C (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x180044900 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1801379D8 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@UEscalat.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x180137D50 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801467D0 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??0?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@QEAA@XZ @ 0x1801E8148 (--0-$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U-$less@W4Aggregator.c)
 *     ?_Reallocate_exactly@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801EBBF0 (-_Reallocate_exactly@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$a.c)
 */

// Hidden C++ exception states: #wind=30
Microsoft::Diagnostics::RemoteAggregatorManager *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  char *v2; // r14
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 OneSettingsConfig; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  unsigned __int64 v14; // rdx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __m128i v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v19; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v20; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::Diagnostics::RemoteAggregatorManager *v21; // [rsp+80h] [rbp-80h]
  _BYTE v22[224]; // [rsp+90h] [rbp-70h] BYREF

  v21 = this;
  v2 = (char *)this + 8;
  *(_QWORD *)this = &Microsoft::Diagnostics::RemoteAggregatorManager::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::RemoteAggregatorManager::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  v17.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_FlushTimerMillis";
  v17.m128i_i64[1] = 40LL;
  v18[0] = 120000;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 16,
    v18,
    (__int128 *)v17.m128i_i8,
    0);
  v17.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_FlushTimerDelayMillis";
  v17.m128i_i64[1] = 45LL;
  v18[0] = 480000;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 240,
    v18,
    (__int128 *)v17.m128i_i8,
    0);
  v17.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_StartupDelay";
  v17.m128i_i64[1] = 36LL;
  v18[0] = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 464,
    v18,
    (__int128 *)v17.m128i_i8,
    0);
  v17.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_RecoverDelay";
  v17.m128i_i64[1] = 36LL;
  v18[0] = 60000;
  v20 = *(__m128i *)&off_18037E660;
  v19 = *(__m128i *)&off_18037E640;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 688,
    v18,
    &v19,
    &v20,
    &v17,
    0,
    0);
  v17.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_FlushBufferThreshold";
  v17.m128i_i64[1] = 44LL;
  v18[0] = 16;
  v19 = v17;
  v20 = *(__m128i *)&off_18037E650;
  v17 = *(__m128i *)&off_18037E640;
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (__int64)v22,
         v18,
         &v17,
         &v20,
         &v19,
         0,
         0);
  *((_DWORD *)this + 228) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v3);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v22,
    v4,
    v5,
    v6);
  v17.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_EventBufferMaxCap";
  v17.m128i_i64[1] = 41LL;
  v18[0] = 5000;
  v19 = v17;
  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                        (__int64)v22,
                        v18,
                        (__int128 *)v19.m128i_i8,
                        0);
  *((_DWORD *)this + 229) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v22,
    v8,
    v9,
    v10);
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 944));
  *((_QWORD *)this + 128) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1032));
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1152));
  *((_QWORD *)this + 160) = 0LL;
  *((_QWORD *)this + 159) = &Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1288));
  *((_QWORD *)this + 171) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1376));
  *((_BYTE *)this + 1456) = 0;
  *((_QWORD *)this + 183) = 0LL;
  *((_DWORD *)this + 368) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480));
  *((_BYTE *)this + 1560) = 0;
  *((_QWORD *)this + 196) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1576));
  *((_BYTE *)this + 1656) = 0;
  *((_QWORD *)this + 208) = 0LL;
  *((_QWORD *)this + 209) = 0LL;
  *((_QWORD *)this + 210) = 0LL;
  std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>((_QWORD *)this + 211);
  *((_BYTE *)this + 1704) = 0;
  *((_DWORD *)this + 427) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1712));
  *((_QWORD *)this + 224) = 0LL;
  *((_QWORD *)this + 225) = 0LL;
  *((_QWORD *)this + 226) = 0LL;
  *((_QWORD *)this + 227) = 0LL;
  *((_QWORD *)this + 228) = 0LL;
  *((_DWORD *)this + 458) = 0;
  *((_QWORD *)this + 230) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1848));
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1928));
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1944));
  std::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>((_QWORD *)this + 245);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1976));
  *(_QWORD *)v18 = (char *)this + 1992;
  *((_QWORD *)this + 249) = 0LL;
  *((_QWORD *)this + 250) = 0LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x98uLL);
  *v11 = v11;
  v11[1] = v11;
  v11[2] = v11;
  *((_WORD *)v11 + 12) = 257;
  *((_QWORD *)this + 249) = v11;
  v14 = *((unsigned int *)this + 228);
  if ( v14 > 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 210) - *((_QWORD *)this + 208)) >> 3) )
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Reallocate_exactly((char *)this + 1664);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v14,
                      v12,
                      v13);
  v17.m128i_i64[0] = (__int64)L"Aggregator";
  v17.m128i_i64[1] = 10LL;
  v19 = v17;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)SettingsManager, &v19, (__int64)v2);
  Microsoft::Diagnostics::RemoteAggregatorManager::LoadTriggerCriteria(this);
  return this;
}
