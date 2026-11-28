/*
 * XREFs of sub_1800B2028 @ 0x1800B2028
 * Callers:
 *     sub_1800B4378 @ 0x1800B4378 (sub_1800B4378.c)
 * Callees:
 *     sub_1800B2074 @ 0x1800B2074 (sub_1800B2074.c)
 */

uintptr_t sub_1800B2028()
{
  uintptr_t result; // rax

  if ( !_security_cookie || _security_cookie == 0x2B992DDFA232LL )
    sub_1800B2074(&_security_cookie);
  result = ~_security_cookie;
  qword_180380FF8 = ~_security_cookie;
  return result;
}
