/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__k_utcTracing_KeyPrefix__ @ 0x180011E10
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x18005B3C8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 */

int Microsoft::Diagnostics::_dynamic_initializer_for__k_utcTracing_KeyPrefix__()
{
  std::string::assign(&unk_1804022E8, "UTCTracing:");
  return atexit((void (__cdecl *)())Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_utcTracing_KeyPrefix__);
}
