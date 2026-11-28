/*
 * XREFs of sub_1C001F4AC @ 0x1C001F4AC
 * Callers:
 *     __GSHandlerCheck @ 0x1C001F488 (__GSHandlerCheck.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C001F4AC(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // edx

  result = *(_QWORD *)(a2 + 8);
  v3 = *(unsigned __int8 *)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 8LL) + result + 3);
  if ( (v3 & 0xF) != 0 )
    return v3 & 0xFFFFFFF0;
  return result;
}
