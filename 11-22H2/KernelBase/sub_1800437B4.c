/*
 * XREFs of sub_1800437B4 @ 0x1800437B4
 * Callers:
 *     sub_180016A54 @ 0x180016A54 (sub_180016A54.c)
 *     sub_180043874 @ 0x180043874 (sub_180043874.c)
 *     sub_180082878 @ 0x180082878 (sub_180082878.c)
 *     sub_1800D8B7C @ 0x1800D8B7C (sub_1800D8B7C.c)
 *     sub_1800D8CA8 @ 0x1800D8CA8 (sub_1800D8CA8.c)
 *     sub_1800DF488 @ 0x1800DF488 (sub_1800DF488.c)
 *     sub_1800DF548 @ 0x1800DF548 (sub_1800DF548.c)
 *     sub_1800E8670 @ 0x1800E8670 (sub_1800E8670.c)
 *     sub_1800EE25C @ 0x1800EE25C (sub_1800EE25C.c)
 * Callees:
 *     sub_1800437F0 @ 0x1800437F0 (sub_1800437F0.c)
 */

__int64 sub_1800437B4(_WORD *a1, __int64 a2, __int64 a3, ...)
{
  __int64 result; // rax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
    return sub_1800437F0(a1, a2, a3, a3, (__int64 *)va);
  result = 2147942487LL;
  if ( a2 )
    *a1 = 0;
  return result;
}
