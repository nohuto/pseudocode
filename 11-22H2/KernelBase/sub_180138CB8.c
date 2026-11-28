/*
 * XREFs of sub_180138CB8 @ 0x180138CB8
 * Callers:
 *     sub_180043874 @ 0x180043874 (sub_180043874.c)
 *     sub_180043C98 @ 0x180043C98 (sub_180043C98.c)
 *     sub_180082878 @ 0x180082878 (sub_180082878.c)
 *     sub_1800E8528 @ 0x1800E8528 (sub_1800E8528.c)
 *     sub_1800E8BC8 @ 0x1800E8BC8 (sub_1800E8BC8.c)
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 * Callees:
 *     sub_180138C54 @ 0x180138C54 (sub_180138C54.c)
 */

signed int __fastcall sub_180138CB8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed int result; // eax
  __int64 v5; // [rsp+20h] [rbp-18h]
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  result = sub_180138C54(0LL, 0, 0LL, a4, v5, retaddr);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
