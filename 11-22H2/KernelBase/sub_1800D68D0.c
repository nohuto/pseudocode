/*
 * XREFs of sub_1800D68D0 @ 0x1800D68D0
 * Callers:
 *     sub_1800BD964 @ 0x1800BD964 (sub_1800BD964.c)
 *     sub_1800BE240 @ 0x1800BE240 (sub_1800BE240.c)
 *     sub_1800BEB1C @ 0x1800BEB1C (sub_1800BEB1C.c)
 *     sub_1800BF3F8 @ 0x1800BF3F8 (sub_1800BF3F8.c)
 *     sub_1800BFCD4 @ 0x1800BFCD4 (sub_1800BFCD4.c)
 *     sub_1800C05B0 @ 0x1800C05B0 (sub_1800C05B0.c)
 *     sub_1800C0E8C @ 0x1800C0E8C (sub_1800C0E8C.c)
 *     sub_1800C1768 @ 0x1800C1768 (sub_1800C1768.c)
 *     sub_1800C2044 @ 0x1800C2044 (sub_1800C2044.c)
 *     sub_1800C2920 @ 0x1800C2920 (sub_1800C2920.c)
 *     sub_1800C31FC @ 0x1800C31FC (sub_1800C31FC.c)
 *     sub_1800C3AD8 @ 0x1800C3AD8 (sub_1800C3AD8.c)
 *     sub_1800C6228 @ 0x1800C6228 (sub_1800C6228.c)
 *     sub_1800C6B04 @ 0x1800C6B04 (sub_1800C6B04.c)
 *     sub_1800C73E0 @ 0x1800C73E0 (sub_1800C73E0.c)
 *     sub_1800C7CBC @ 0x1800C7CBC (sub_1800C7CBC.c)
 *     sub_1800C8598 @ 0x1800C8598 (sub_1800C8598.c)
 *     sub_1800C8E74 @ 0x1800C8E74 (sub_1800C8E74.c)
 *     sub_1800C9750 @ 0x1800C9750 (sub_1800C9750.c)
 *     sub_1800CA02C @ 0x1800CA02C (sub_1800CA02C.c)
 *     sub_1800CA908 @ 0x1800CA908 (sub_1800CA908.c)
 *     sub_1800CB1E4 @ 0x1800CB1E4 (sub_1800CB1E4.c)
 *     sub_1800CBAC0 @ 0x1800CBAC0 (sub_1800CBAC0.c)
 *     sub_1800CC39C @ 0x1800CC39C (sub_1800CC39C.c)
 *     sub_1800CE68C @ 0x1800CE68C (sub_1800CE68C.c)
 *     sub_1800CEF68 @ 0x1800CEF68 (sub_1800CEF68.c)
 *     sub_1800CF844 @ 0x1800CF844 (sub_1800CF844.c)
 *     sub_1800D0120 @ 0x1800D0120 (sub_1800D0120.c)
 *     sub_1800D09FC @ 0x1800D09FC (sub_1800D09FC.c)
 *     sub_1800D12D8 @ 0x1800D12D8 (sub_1800D12D8.c)
 *     sub_1800D1BB4 @ 0x1800D1BB4 (sub_1800D1BB4.c)
 *     sub_1800D2490 @ 0x1800D2490 (sub_1800D2490.c)
 *     sub_1800D2D6C @ 0x1800D2D6C (sub_1800D2D6C.c)
 *     sub_1800D3648 @ 0x1800D3648 (sub_1800D3648.c)
 *     sub_1800D3F24 @ 0x1800D3F24 (sub_1800D3F24.c)
 *     sub_1800D4800 @ 0x1800D4800 (sub_1800D4800.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E57D4 @ 0x1800E57D4 (sub_1800E57D4.c)
 */

_QWORD *__fastcall sub_1800D68D0(_QWORD *a1, unsigned int a2)
{
  _BYTE *v3; // r9
  _BYTE v6[3]; // [rsp+35h] [rbp-13h] BYREF

  v3 = v6;
  do
  {
    *--v3 = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 );
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 15LL;
  if ( v3 != v6 )
    sub_1800E57D4(a1);
  return a1;
}
