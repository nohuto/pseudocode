/*
 * XREFs of sub_180140B6C @ 0x180140B6C
 * Callers:
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 * Callees:
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180140B30 @ 0x180140B30 (sub_180140B30.c)
 */

__int64 __fastcall sub_180140B6C(const WCHAR *a1, unsigned __int16 a2)
{
  int v3; // eax
  wchar_t Buffer[12]; // [rsp+20h] [rbp-28h] BYREF

  itow_s(a2, Buffer, 0xAuLL, 10);
  v3 = sub_1800367DC(Buffer);
  return sub_180140B30(a1, Buffer, v3 + 1);
}
