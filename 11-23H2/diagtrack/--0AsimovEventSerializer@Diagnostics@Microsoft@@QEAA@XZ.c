/*
 * XREFs of ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017ED40
 * Callers:
 *     ??$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180197A48 (--$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAsi.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800451C4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800451C4.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18011B31C (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180183D54 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CD208 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801CF9DC (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801D01B0 (-CreateRegistryConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::AsimovEventSerializer *__fastcall Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer(
        Microsoft::Diagnostics::AsimovEventSerializer *this)
{
  __int64 v2; // rax
  _QWORD v4[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v5; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v6; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v7[240]; // [rsp+78h] [rbp-90h] BYREF

  v4[3] = this;
  *(_QWORD *)this = 0LL;
  Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 8));
  Microsoft::Diagnostics::EventBlockCache::EventBlockCache((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 7096));
  *((_QWORD *)this + 969) = 0LL;
  *((_QWORD *)this + 971) = 0LL;
  *((_QWORD *)this + 972) = 7LL;
  *((_WORD *)this + 3876) = 0;
  *(_OWORD *)&v4[1] = *(_OWORD *)&off_18037CC08;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v4[1], (__int64)this + 7752) )
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)this + 969, 1, 0LL);
  *(_OWORD *)&v4[1] = *(_OWORD *)&off_18037CC18;
  *((_BYTE *)this + 7784) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)&v4[1]);
  v4[1] = 0LL;
  v5 = *(_OWORD *)&off_18037CBF8;
  v6 = *(_OWORD *)&off_18037CBE8;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateRegistryConfig(v7, &v4[1], &v6, &v5);
  _InterlockedExchange64((volatile __int64 *)this, Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get(v2));
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((struct Microsoft::Diagnostics::ISettingReceiver *)v7);
  return this;
}
