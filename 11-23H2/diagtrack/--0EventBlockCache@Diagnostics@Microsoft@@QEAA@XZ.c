/*
 * XREFs of ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CD208
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017ED40 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x18004421C (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119AA8 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18011B31C (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     ??0?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1801CD17C (--0-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ??0?$unordered_map@_KV?$bitset@$05@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801CD1A8 (--0-$unordered_map@_KV-$bitset@$05@std@@U-$hash@_K@2@U-$equal_to@_K@2@V-$allocator@U-$pair@$$CB_.c)
 *     ??0?$unordered_set@_KU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1801CD1D8 (--0-$unordered_set@_KU-$hash@_K@std@@U-$equal_to@_K@2@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ?_from_value_loop@TagEnforcementMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1801CEF88 (-_from_value_loop@TagEnforcementMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_K.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801CF9DC (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801CFFF4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801D01B0 (-CreateRegistryConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=15
Microsoft::Diagnostics::EventBlockCache *__fastcall Microsoft::Diagnostics::EventBlockCache::EventBlockCache(
        Microsoft::Diagnostics::EventBlockCache *this)
{
  __int64 RegistryConfig; // rax
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int32 v7; // eax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __m128i v14; // [rsp+30h] [rbp-D0h] BYREF
  __m128i pExceptionObject; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::EventBlockCache *v17; // [rsp+70h] [rbp-90h]
  _BYTE v18[240]; // [rsp+80h] [rbp-80h] BYREF

  v17 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::EventBlockCache::`vftable';
  v14.m128i_i32[0] = 3;
  v16 = *(_OWORD *)&off_18037DFC0;
  pExceptionObject = *(__m128i *)&off_18037DFD0;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v18,
                     (unsigned int)&v14,
                     (unsigned int)&pExceptionObject,
                     (unsigned int)&v16,
                     0);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig);
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::TagEnforcementMode::_from_value_loop(&v16, v3, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    v7 = dword_1803AD800[pExceptionObject.m128i_i64[1]];
    v14.m128i_i8[0] = 1;
    v14.m128i_i32[1] = v7;
  }
  else
  {
    v14.m128i_i8[0] = 0;
    v14.m128i_i32[1] = 0;
  }
  if ( !v14.m128i_i8[0] )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "TagEnforcementMode::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *((_DWORD *)this + 2) = v14.m128i_i32[1];
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v4,
    v5,
    v6);
  *((_QWORD *)this + 2) = 0LL;
  std::unordered_map<unsigned __int64,std::bitset<6>>::unordered_map<unsigned __int64,std::bitset<6>>((__int64)this + 24);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 7LL;
  *((_WORD *)this + 44) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 7LL;
  *((_WORD *)this + 60) = 0;
  std::unordered_map<unsigned __int64,std::bitset<6>>::unordered_map<unsigned __int64,std::bitset<6>>((__int64)this + 152);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 7LL;
  *((_WORD *)this + 108) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 7LL;
  *((_WORD *)this + 124) = 0;
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 280);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 344);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 408);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 472);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536));
  std::set<unsigned __int64>::set<unsigned __int64>((_QWORD *)this + 77);
  *((_QWORD *)this + 79) = 0LL;
  *((_WORD *)this + 320) = 0;
  v14.m128i_i64[0] = 0LL;
  pExceptionObject = *(__m128i *)&off_18037DFA0;
  v16 = *(_OWORD *)&off_18037DFB0;
  v8 = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateRegistryConfig(v18, &v14, &v16, &pExceptionObject);
  *((_QWORD *)this + 81) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get(v8);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((struct Microsoft::Diagnostics::ISettingReceiver *)v18);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v9,
                      v10,
                      v11);
  v14.m128i_i64[0] = (__int64)L"EventBlockCache";
  v14.m128i_i64[1] = 15LL;
  pExceptionObject = v14;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)SettingsManager,
    &pExceptionObject,
    (__int64)this);
  pExceptionObject = *(__m128i *)&off_18037DF90;
  *((_BYTE *)this + 641) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)pExceptionObject.m128i_i8);
  return this;
}
