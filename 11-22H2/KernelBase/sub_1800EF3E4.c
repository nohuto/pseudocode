/*
 * XREFs of sub_1800EF3E4 @ 0x1800EF3E4
 * Callers:
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 * Callees:
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 */

__int64 __fastcall sub_1800EF3E4(__int64 a1, char a2)
{
  __int64 result; // rax
  char v5; // [rsp+40h] [rbp+18h] BYREF

  while ( 1 )
  {
    result = sub_1800EEC60(a1, &v5, 0LL);
    if ( (int)result < 0 )
      break;
    if ( v5 == a2 )
      return 0LL;
  }
  return result;
}
