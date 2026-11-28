/*
 * XREFs of _dynamic_initializer_for__k_utc_Prefix__ @ 0x180011D80
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x18005B3C8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 */

int dynamic_initializer_for__k_utc_Prefix__()
{
  std::string::assign(&qword_1804025B8, "UTC");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__k_utc_Prefix__);
}
