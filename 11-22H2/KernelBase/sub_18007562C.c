/*
 * XREFs of sub_18007562C @ 0x18007562C
 * Callers:
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 *     sub_180075320 @ 0x180075320 (sub_180075320.c)
 * Callees:
 *     sub_1800437F0 @ 0x1800437F0 (sub_1800437F0.c)
 */

__int64 sub_18007562C(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  __int64 v3; // rdx
  __int64 result; // rax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v3 = a2 >> 1;
  if ( (unsigned __int64)(v3 - 1) <= 0x7FFFFFFE )
    return sub_1800437F0(a1, v3, (__int64)a3, a3, va);
  result = 2147942487LL;
  if ( v3 )
    *a1 = 0;
  return result;
}
