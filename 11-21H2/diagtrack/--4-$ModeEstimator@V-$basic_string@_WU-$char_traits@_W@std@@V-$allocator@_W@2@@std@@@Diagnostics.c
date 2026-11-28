/*
 * XREFs of ??4?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18011EC60
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011C9F4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18011D100 (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     ??4?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800BB548 (--4-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::operator=(__int64 a1, _DWORD *a2)
{
  *(_DWORD *)a1 = *a2;
  *(_DWORD *)(a1 + 4) = a2[1];
  *(_DWORD *)(a1 + 8) = a2[2];
  std::vector<std::pair<std::wstring,unsigned long>>::operator=((__int64 *)(a1 + 16), (__int64)(a2 + 4));
  return a1;
}
