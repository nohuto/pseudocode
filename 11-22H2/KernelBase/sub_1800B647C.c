/*
 * XREFs of sub_1800B647C @ 0x1800B647C
 * Callers:
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18013A278 @ 0x18013A278 (sub_18013A278.c)
 */

__int64 (__fastcall *__fastcall sub_1800B647C(__int64 (__fastcall *a1)(_QWORD)))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax
  _BYTE v2[160]; // [rsp+20h] [rbp-B8h] BYREF

  result = qword_180383518;
  if ( qword_180383518 && a1 && qword_180383518 != a1 )
  {
    memset(v2, 0, 0x98uLL);
    sub_18013A278(v2);
  }
  qword_180383518 = a1;
  return result;
}
