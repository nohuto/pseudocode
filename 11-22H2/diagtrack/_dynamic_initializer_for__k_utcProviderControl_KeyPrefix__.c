/*
 * XREFs of _dynamic_initializer_for__k_utcProviderControl_KeyPrefix__ @ 0x180011B80
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1800C7560 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 */

int dynamic_initializer_for__k_utcProviderControl_KeyPrefix__()
{
  std::string::assign(&unk_180456908, "UTCProviderControl:");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__k_utcProviderControl_KeyPrefix__);
}
