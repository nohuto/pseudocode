/*
 * XREFs of ??0ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802C94F8
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180269100 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800FCE1C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18017D9D8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0?$unordered_set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x1802B5408 (--0-$unordered_set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$hash@V-$b.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ReentrancyMonitor *__fastcall Microsoft::Diagnostics::ReentrancyMonitor::ReentrancyMonitor(
        Microsoft::Diagnostics::ReentrancyMonitor *this)
{
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF

  std::recursive_mutex::recursive_mutex(this);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *(_QWORD *)&v3 = L"ReentrancyEventThreshold";
  *((_QWORD *)&v3 + 1) = 24LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 104,
    (int *)L"2",
    &v3,
    1);
  `eh vector constructor iterator'(
    (char *)this + 336,
    16LL,
    5LL,
    (void (*)(void *))Microsoft::Diagnostics::ReentrancyInfo::ReentrancyInfo);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>((__int64)this + 416);
  v3 = *(_OWORD *)&off_180349A70;
  *((_BYTE *)this + 328) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v3);
  return this;
}
