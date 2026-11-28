/*
 * XREFs of ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D1A68
 * Callers:
 *     ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019CAA4 (--$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgent@Diagnostics@M.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180075538 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180075C1C (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180191CF4 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801C5650 (--1-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801C5C44 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA?AV123@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801C5CC4 (-CreateRegistryConfig@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA-AV123@AEBU_GUID@@V-$bas.c)
 *     ?Get@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801C6124 (-Get@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ??0IAgentIoReceiver@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D1D30 (--0IAgentIoReceiver@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=18
Microsoft::Diagnostics::Agent *__fastcall Microsoft::Diagnostics::Agent::Agent(Microsoft::Diagnostics::Agent *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::AsimovSharedPartAState *v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v16; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v17; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::Agent *v18; // [rsp+60h] [rbp-A0h]
  _BYTE v19[272]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[224]; // [rsp+180h] [rbp+80h] BYREF

  v18 = this;
  Microsoft::Diagnostics::IAgentIoReceiver::IAgentIoReceiver(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::Agent::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::Agent *)((char *)this + 104));
  *((_BYTE *)this + 184) = 0;
  *((_DWORD *)this + 47) = 500;
  LODWORD(v15[0]) = 1;
  v16 = *(__m128i *)&off_180340730;
  v17 = *(__m128i *)&off_180340750;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (__int64)v19,
         (int *)v15,
         &v17,
         &v16,
         0);
  *((_BYTE *)this + 192) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2) != 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v19,
    v3,
    v4,
    v5);
  v15[0] = (Microsoft::Diagnostics::Agent *)((char *)this + 200);
  v15[0] = (Microsoft::Diagnostics::AsimovSharedPartAState *)operator new(0x1B08uLL);
  *((_QWORD *)this + 25) = Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState(v15[0]);
  v17 = *(__m128i *)&off_180340740;
  v16 = *(__m128i *)&off_180340750;
  v6 = Microsoft::Diagnostics::DynamicConfig<_GUID>::CreateRegistryConfig(
         (__int64)v19,
         (__int128 *)&HV_GUID_PARENT,
         &v16,
         &v17);
  Microsoft::Diagnostics::DynamicConfig<_GUID>::Get(v6, (Microsoft::Diagnostics::Agent *)((char *)this + 212));
  Microsoft::Diagnostics::DynamicConfig<_GUID>::~DynamicConfig<_GUID>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v19,
    v7,
    v8,
    v9);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_BYTE *)this + 256) = 0;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  v15[0] = (Microsoft::Diagnostics::Agent *)((char *)this + 280);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::Agent *)((char *)this + 280));
  v16.m128i_i64[0] = (__int64)this + 360;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v10 = v10;
  v10[1] = v10;
  v10[2] = v10;
  *((_WORD *)v10 + 12) = 257;
  *((_QWORD *)this + 45) = v10;
  *((_QWORD *)this + 47) = 0LL;
  *((_WORD *)this + 192) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::Agent *)((char *)this + 392));
  *((_QWORD *)this + 66) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::Agent *)((char *)this + 536));
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 232);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 240);
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 248);
  LODWORD(v15[0]) = 0;
  v17 = *(__m128i *)&off_180340720;
  v16 = *(__m128i *)&off_180340710;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v20, (int *)v15, &v16, &v17, 0);
  *((_DWORD *)this + 52) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v20);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v20,
    v11,
    v12,
    v13);
  return this;
}
