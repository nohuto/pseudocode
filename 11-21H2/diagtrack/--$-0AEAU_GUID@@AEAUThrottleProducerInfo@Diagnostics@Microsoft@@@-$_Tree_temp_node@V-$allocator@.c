/*
 * XREFs of ??$?0AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@Z @ 0x1802C95BC
 * Callers:
 *     ??$_Emplace@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@Z @ 0x180159098 (--$_Emplace@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180169D28 (--0-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  __int64 i; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x90uLL);
  a1[1] = v8;
  *((_OWORD *)v8 + 2) = *a4;
  v9 = v8 + 6;
  std::wstring::wstring(v8 + 6, a5);
  *((_WORD *)v9 + 16) = *(_WORD *)(a5 + 32);
  *((_DWORD *)v9 + 10) = *(_DWORD *)(a5 + 40);
  *((_DWORD *)v9 + 11) = *(_DWORD *)(a5 + 44);
  *((_DWORD *)v9 + 12) = *(_DWORD *)(a5 + 48);
  std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(
    (Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)v9 + 7,
    (__int64 *)(a5 + 56));
  v9[10] = *(_QWORD *)(a5 + 80);
  v9[11] = 0LL;
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
