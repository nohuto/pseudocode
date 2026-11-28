/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C1C44
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802C1EE0 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180003E38 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x18012E2F0 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180138B30 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180138E84 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1801C5E74 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@11_N2@Z @ 0x1801C5F30 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this,
        __m128i *a2)
{
  size_t size_of; // rax
  _QWORD *v5; // rax
  size_t v6; // rax
  _QWORD *v7; // rax
  __m128i v9; // [rsp+48h] [rbp-39h] BYREF
  __m128i v10; // [rsp+58h] [rbp-29h] BYREF
  __m128i v11; // [rsp+68h] [rbp-19h] BYREF
  Microsoft::Diagnostics::EventMonitorManager *v12; // [rsp+78h] [rbp-9h]
  _QWORD v13[4]; // [rsp+80h] [rbp-1h] BYREF

  v12 = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *(_QWORD *)this = v5;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v6 = std::_Get_size_of_n<80>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 2) = v7;
  std::wstring::wstring((_QWORD *)this + 4, a2);
  std::wstring::wstring(v13, &LocaleName);
  v9 = *(__m128i *)&off_1803498C0;
  v10 = *(__m128i *)&off_1803498C0;
  v11 = *(__m128i *)&off_1803498A0;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
    (__int64)this + 64,
    (__int64)v13,
    &v11,
    &v10,
    &v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  v11 = *(__m128i *)&off_180349890;
  v10 = *(__m128i *)&off_180349890;
  v9 = *(__m128i *)&off_1803498A0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 376,
    &dword_18039151C,
    &v9,
    &v10,
    &v11,
    0,
    0);
  v11 = *(__m128i *)&off_1803498B0;
  v10 = *(__m128i *)&off_1803498B0;
  v9 = *(__m128i *)&off_1803498A0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 600,
    (int *)&unk_1803914D8,
    &v9,
    &v10,
    &v11,
    0,
    0);
  v11 = *(__m128i *)&off_180349880;
  v10 = *(__m128i *)&off_180349880;
  v9 = *(__m128i *)&off_1803498A0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 824,
    dword_1803913F0,
    &v9,
    &v10,
    &v11,
    0,
    0);
  v11 = *(__m128i *)&off_180349870;
  v10 = *(__m128i *)&off_180349870;
  v9 = *(__m128i *)&off_1803498A0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)this + 1048,
    (int *)&unk_180391448,
    &v9,
    &v10,
    &v11,
    0,
    0);
  *((_QWORD *)this + 159) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_1803FB3F0, 0LL);
  Microsoft::Diagnostics::EventMonitorManager::Load(this);
  Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  return this;
}
