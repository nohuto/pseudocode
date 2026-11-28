/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180102250
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@QEAU21@$$QEAU21@@Z @ 0x1800BCFDC (--$_Emplace_reallocate@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair.c)
 *     ?_Reallocate_exactly@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x18022DE60 (-_Reallocate_exactly@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  while ( a1 != a2 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
    *(_QWORD *)(a3 + 32) = *(_QWORD *)(a1 + 32);
    a3 += 40LL;
    a1 += 40LL;
  }
  return a3;
}
