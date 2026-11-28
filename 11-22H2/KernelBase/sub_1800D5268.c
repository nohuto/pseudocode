/*
 * XREFs of sub_1800D5268 @ 0x1800D5268
 * Callers:
 *     sub_1800D5424 @ 0x1800D5424 (sub_1800D5424.c)
 *     sub_1800D5884 @ 0x1800D5884 (sub_1800D5884.c)
 *     sub_1800D5D40 @ 0x1800D5D40 (sub_1800D5D40.c)
 *     sub_1800D6578 @ 0x1800D6578 (sub_1800D6578.c)
 *     sub_1800D661C @ 0x1800D661C (sub_1800D661C.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 */

__int64 __fastcall sub_1800D5268(unsigned __int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 >= 0x1000 )
    return sub_1800D52A8();
  if ( !a1 )
    return 0LL;
  v2 = 0LL;
  sub_18000EB5C(a1, &v2);
  return v2;
}
