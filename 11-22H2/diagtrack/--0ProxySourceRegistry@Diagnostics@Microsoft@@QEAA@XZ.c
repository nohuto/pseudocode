/*
 * XREFs of ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x180197684
 * Callers:
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180198CA0 (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 * Callees:
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1801D11F4 (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ProxySourceRegistry *__fastcall Microsoft::Diagnostics::ProxySourceRegistry::ProxySourceRegistry(
        Microsoft::Diagnostics::ProxySourceRegistry *this)
{
  const WCHAR *v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::ProxySourceRegistry::`vftable';
  v3 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  v4 = 50LL;
  v5 = *(_OWORD *)&off_18037F3C0;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig((char *)this + 8, &unk_180456868, &v3, &v5);
  v3 = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  v4 = 50LL;
  v5 = *(_OWORD *)&off_18037F3D0;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (char *)this + 320,
    &unk_180456868,
    &v3,
    &v5);
  return this;
}
