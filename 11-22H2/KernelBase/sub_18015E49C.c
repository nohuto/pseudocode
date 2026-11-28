/*
 * XREFs of sub_18015E49C @ 0x18015E49C
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 *     sub_1800FD3E4 @ 0x1800FD3E4 (sub_1800FD3E4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18015E388 @ 0x18015E388 (sub_18015E388.c)
 */

NTSTATUS __fastcall sub_18015E49C(wchar_t *a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  wchar_t v6[8]; // [rsp+30h] [rbp-28h] BYREF

  v6[0] = (unsigned __int8)a4;
  v6[1] = BYTE1(a4);
  v6[2] = BYTE2(a4);
  v6[3] = HIBYTE(a4);
  v6[4] = 0;
  return sub_18015E388(a1, a5, a3, v6, a5);
}
