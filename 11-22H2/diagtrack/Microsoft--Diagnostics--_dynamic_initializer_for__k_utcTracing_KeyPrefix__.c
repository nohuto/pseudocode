/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__k_utcTracing_KeyPrefix__ @ 0x180011B50
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1800C7560 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 */

int Microsoft::Diagnostics::_dynamic_initializer_for__k_utcTracing_KeyPrefix__()
{
  std::string::assign(&unk_180456658, "UTCTracing:");
  return atexit((void (__cdecl *)())Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_utcTracing_KeyPrefix__);
}
