/*
 * XREFs of ??$_Construct_in_place@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@std@@YAXAEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@$$QEAU10@@Z @ 0x18026CE64
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@$$QEAU21@@Z @ 0x18026D0A4 (--$_Emplace_back_with_unused_capacity@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Construct_in_place<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 a1,
        __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
}
