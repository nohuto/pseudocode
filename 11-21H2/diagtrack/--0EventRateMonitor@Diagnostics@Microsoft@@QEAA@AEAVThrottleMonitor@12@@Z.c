/*
 * XREFs of ??0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z @ 0x1802C9818
 * Callers:
 *     ??$make_unique@VEventRateMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@$0A@@std@@YA?AV?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVThrottleMonitor@Diagnostics@Microsoft@@@Z @ 0x1802690B8 (--$make_unique@VEventRateMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@$0A@@std@@YA-AV-$.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800E0E5C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800E0E5C.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800FB2C8 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18017D9D8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::EventRateMonitor *__fastcall Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor(
        Microsoft::Diagnostics::EventRateMonitor *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2)
{
  _QWORD *v4; // rax
  __int128 v6; // [rsp+40h] [rbp-30h] BYREF
  __int128 v7; // [rsp+50h] [rbp-20h] BYREF
  __int128 v8; // [rsp+60h] [rbp-10h] BYREF
  char *v9; // [rsp+98h] [rbp+28h] BYREF

  `eh vector constructor iterator'(
    (char *)this,
    24LL,
    5LL,
    (void (*)(void *))Microsoft::Diagnostics::EventRateInfo::EventRateInfo);
  v9 = (char *)this + 120;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x78uLL);
  *v4 = v4;
  v4[1] = v4;
  *((_QWORD *)this + 16) = v4;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 7LL;
  *((_QWORD *)this + 22) = 8LL;
  *((_DWORD *)this + 30) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (__int64)this + 144,
    0x10uLL,
    *((_QWORD *)this + 16));
  *((_QWORD *)this + 23) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *(_QWORD *)&v6 = L"EventRateThresholdPerSecond";
  *((_QWORD *)&v6 + 1) = 27LL;
  v7 = *(_OWORD *)&off_180349AF0;
  v8 = *(_OWORD *)&off_180349AE0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 208,
    Microsoft::Diagnostics::EventRateMonitor::k_eventRateThreshold,
    &v8,
    &v7,
    &v6,
    0,
    1);
  *(_QWORD *)&v6 = L"EventThresholdPerProvider";
  *((_QWORD *)&v6 + 1) = 25LL;
  v8 = v6;
  v7 = *(_OWORD *)&off_180349AC0;
  v6 = *(_OWORD *)&off_180349AE0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 432,
    (int *)L"(",
    &v6,
    &v7,
    &v8,
    0,
    0);
  *(_QWORD *)&v6 = L"UseEventTimeStampForEventRateThrottle";
  *((_QWORD *)&v6 + 1) = 37LL;
  LODWORD(v9) = 0;
  v8 = v6;
  v7 = *(_OWORD *)&off_180349AD0;
  v6 = *(_OWORD *)&off_180349AE0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 656,
    (int *)&v9,
    &v6,
    &v7,
    &v8,
    0,
    1);
  *((_BYTE *)this + 880) = 0;
  *((_QWORD *)this + 111) = a2;
  *((_BYTE *)this + 880) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 656) != 0;
  return this;
}
