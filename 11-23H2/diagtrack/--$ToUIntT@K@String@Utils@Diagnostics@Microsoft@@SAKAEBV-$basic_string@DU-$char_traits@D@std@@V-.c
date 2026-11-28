/*
 * XREFs of ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18028D8EC
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180291D30 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ??$ConvertJsonTypeStringToByteArray@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18029862C (--$ConvertJsonTypeStringToByteArray@KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(_QWORD *a1)
{
  if ( a1[3] >= 0x10uLL )
    a1 = (_QWORD *)*a1;
  return _o__strtoui64(a1, 0LL, 0LL);
}
