/*
 * XREFs of sub_1800D52A8 @ 0x1800D52A8
 * Callers:
 *     sub_1800D5268 @ 0x1800D5268 (sub_1800D5268.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_1800E53AC @ 0x1800E53AC (sub_1800E53AC.c)
 *     sub_1800E77A4 @ 0x1800E77A4 (sub_1800E77A4.c)
 */

unsigned __int64 __fastcall sub_1800D52A8(unsigned __int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 + 39 < a1 )
    sub_1800E53AC();
  v2 = 0LL;
  sub_18000EB5C(a1 + 39, &v2);
  if ( !v2 )
    sub_1800E77A4();
  result = (v2 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(result - 8) = v2;
  return result;
}
