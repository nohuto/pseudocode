/*
 * XREFs of ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026DA08
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180075538 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x18009B068 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800FB2C8 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18017D9D8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801C5C44 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180269100 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026D9D0 (--0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18026DD1C (--1-$unique_ptr@VETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VETWConsumer@Diagnostics@M.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1802755E8 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 *     ??0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802CB74C (--0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::TriggerListener *__fastcall Microsoft::Diagnostics::TriggerListener::TriggerListener(
        std::_Ref_count_base **this)
{
  __int64 *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  struct Microsoft::Diagnostics::HeartbeatManager *HeartbeatManager; // rbx
  __int64 v7; // rbx
  _DWORD *v8; // rax
  std::_Ref_count_base *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+50h] [rbp-B0h]
  __m128i v16; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v17; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::Diagnostics::TriggerListener *v18; // [rsp+80h] [rbp-80h]
  __int128 v19; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v20[224]; // [rsp+A0h] [rbp-60h] BYREF

  v18 = (Microsoft::Diagnostics::TriggerListener *)this;
  Microsoft::Diagnostics::ThrottleMonitor::ThrottleMonitor((Microsoft::Diagnostics::ThrottleMonitor *)this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
    (Microsoft::Diagnostics::TriggerBuffer *)(this + 13),
    (struct Microsoft::Diagnostics::ThrottleMonitor *)this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer((Microsoft::Diagnostics::TriggerBuffer *)(this + 33), 0LL);
  this[53] = 0LL;
  v2 = (__int64 *)(this + 54);
  `eh vector constructor iterator'(
    (char *)this + 432,
    16LL,
    3LL,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::IConsumer>::shared_ptr<Microsoft::Diagnostics::IConsumer>);
  Microsoft::Diagnostics::UserIdentityCache::UserIdentityCache((Microsoft::Diagnostics::UserIdentityCache *)(this + 60));
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(this + 75));
  *((_WORD *)this + 340) = 0;
  this[86] = 0LL;
  this[87] = 0LL;
  *(_QWORD *)&v15 = L"MatchEngineBufferSize";
  *((_QWORD *)&v15 + 1) = 21LL;
  LODWORD(v14[0]) = 0;
  v19 = v15;
  v17 = *(__m128i *)&off_180343020;
  v16 = *(__m128i *)&off_180343030;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)(this + 88),
    (int *)v14,
    (__int128 *)v16.m128i_i8,
    (__int128 *)v17.m128i_i8,
    &v19,
    0,
    1);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 88)) )
    this[31] = (std::_Ref_count_base *)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 88));
  *((_BYTE *)this + 256) = 0;
  LODWORD(v14[0]) = 0;
  v16 = *(__m128i *)&off_180343010;
  v17 = *(__m128i *)&off_180343030;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v20, (int *)v14, &v17, &v16, 0);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v20) )
    this[51] = (std::_Ref_count_base *)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v20);
  HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v3,
                       v4,
                       v5);
  v14[0] = (__int64)operator new(0xD68uLL);
  v16 = *(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName;
  v7 = Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
         v14[0],
         (__int64)HeartbeatManager,
         &v16,
         &Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid,
         (__int64)this);
  v14[0] = v7;
  v15 = 0LL;
  if ( v7 )
  {
    v8 = operator new(0x18uLL);
    *(_OWORD *)v8 = 0LL;
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_resource<Microsoft::Diagnostics::ETWConsumer *,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>::`vftable';
    *((_QWORD *)v8 + 2) = v7;
    v14[0] = 0LL;
  }
  else
  {
    v8 = (_DWORD *)*((_QWORD *)&v15 + 1);
    v7 = v15;
  }
  *v2 = v7;
  v9 = this[55];
  this[55] = (std::_Ref_count_base *)v8;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  std::unique_ptr<Microsoft::Diagnostics::ETWConsumer>::~unique_ptr<Microsoft::Diagnostics::ETWConsumer>(v14);
  *this = (std::_Ref_count_base *)(*v2 + 8);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)(this + 53));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v20,
    v10,
    v11,
    v12);
  return (Microsoft::Diagnostics::TriggerListener *)this;
}
