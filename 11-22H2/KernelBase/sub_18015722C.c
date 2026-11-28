/*
 * XREFs of sub_18015722C @ 0x18015722C
 * Callers:
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180157100 @ 0x180157100 (sub_180157100.c)
 */

NTSTATUS __fastcall sub_18015722C(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5, __int64 a6)
{
  _WORD v7[8]; // [rsp+30h] [rbp-28h] BYREF

  v7[0] = (unsigned __int8)a5;
  v7[1] = BYTE1(a5);
  v7[2] = BYTE2(a5);
  v7[4] = 0;
  v7[3] = HIBYTE(a5);
  return sub_180157100(a1, HIBYTE(a5), a3, a4, (__int64)v7, a6);
}
