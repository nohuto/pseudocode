/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x18005B5D4
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x18005ACA0 (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DD07C (--0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C1B54 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall wil::cloud_store::cloud_store(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  char *v6; // [rsp+68h] [rbp+20h]

  v6 = (char *)operator new(0x58uLL);
  *(_OWORD *)v6 = 0LL;
  *((_DWORD *)v6 + 2) = 1;
  *((_DWORD *)v6 + 3) = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<wil::details::shared_cloud_store_state>::`vftable';
  *((_DWORD *)v6 + 4) = 0;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  *((_QWORD *)v6 + 7) = 0LL;
  *((_QWORD *)v6 + 8) = 7LL;
  *((_WORD *)v6 + 20) = 0;
  std::wstring::assign((char **)v6 + 5, (void *)&pszDefault, 0LL);
  *((_QWORD *)v6 + 9) = 0LL;
  *((_QWORD *)v6 + 10) = 0LL;
  *(_QWORD *)a1 = v6 + 16;
  *(_QWORD *)(a1 + 8) = v6;
  v5 = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
    wil::details::g_pfnFailFastInLoaderCallout(v3, v2);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v5);
  return a1;
}
