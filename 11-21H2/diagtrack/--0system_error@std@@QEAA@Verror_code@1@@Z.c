/*
 * XREFs of ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1800C35E0
 * Callers:
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x180061B04 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x18005B3C8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800C3680 (--0_System_error@std@@IEAA@Verror_code@1@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
std::exception *__fastcall std::system_error::system_error(std::exception *a1)
{
  char *v3[4]; // [rsp+30h] [rbp-38h] BYREF

  v3[2] = 0LL;
  v3[3] = (char *)15;
  LOBYTE(v3[0]) = 0;
  std::string::assign(v3, &word_18035D8AA);
  std::_System_error::_System_error(a1);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v3);
  *(_QWORD *)a1 = &std::_System_error::`vftable';
  return a1;
}
