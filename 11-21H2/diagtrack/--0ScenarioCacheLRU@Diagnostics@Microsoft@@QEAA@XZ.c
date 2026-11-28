/*
 * XREFs of ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180231C6C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800740C8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800DF548 (--0-$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@U-$hash@U_GUID@@@std@@U.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800E0E5C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800E0E5C.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800FCE1C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801C5C44 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::ScenarioCacheLRU *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU(
        Microsoft::Diagnostics::ScenarioCacheLRU *this)
{
  size_t size_of; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  __int64 OneSettingsConfig; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  int v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v15; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::ScenarioCacheLRU *v16; // [rsp+50h] [rbp-B0h]
  __m128i v17; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[224]; // [rsp+70h] [rbp-90h] BYREF

  v16 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioCacheLRU::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  *((_QWORD *)this + 11) = v3;
  *(_QWORD *)v14 = (char *)this + 104;
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v4 = v4;
  v4[1] = v4;
  *((_QWORD *)this + 14) = v4;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 7LL;
  *((_QWORD *)this + 20) = 8LL;
  *((_DWORD *)this + 26) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (__int64)this + 128,
    0x10uLL,
    *((_QWORD *)this + 14));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 168));
  std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioActivityState>::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioActivityState>((__int64)this + 248);
  v15.m128i_i64[0] = (__int64)L"ScenarioCacheUnusedExpirationMillis";
  v15.m128i_i64[1] = 35LL;
  v14[0] = 300000;
  OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                        (__int64)v18,
                        v14,
                        (__int128 *)v15.m128i_i8,
                        0);
  *((_DWORD *)this + 78) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v6,
    v7,
    v8);
  v15.m128i_i64[0] = (__int64)L"ScenarioCacheMinPreferred";
  v15.m128i_i64[1] = 25LL;
  v14[0] = 100;
  v9 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
         (__int64)v18,
         v14,
         (__int128 *)v15.m128i_i8,
         0);
  *((_DWORD *)this + 79) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v9);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v10,
    v11,
    v12);
  v14[0] = 0;
  v15 = *(__m128i *)&off_180341940;
  v17 = *(__m128i *)&off_180341930;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)this + 320, v14, &v17, &v15, 1);
  return this;
}
