/*
 * XREFs of ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x18014B598
 * Callers:
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x18014B550 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z @ 0x1800CA9B4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z.c)
 *     ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18014B63C (--0_System_error@std@@IEAA@Verror_code@1@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
std::exception *__fastcall std::system_error::system_error(std::exception *a1)
{
  char *v3[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+40h] [rbp-28h]

  v3[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::string::assign(v3, word_18039767C);
  std::_System_error::_System_error(a1);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v3);
  *(_QWORD *)a1 = &std::_System_error::`vftable';
  return a1;
}
