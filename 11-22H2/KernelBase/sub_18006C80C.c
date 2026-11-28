/*
 * XREFs of sub_18006C80C @ 0x18006C80C
 * Callers:
 *     sub_18006C510 @ 0x18006C510 (sub_18006C510.c)
 * Callees:
 *     sub_18003FDE8 @ 0x18003FDE8 (sub_18003FDE8.c)
 */

__int64 sub_18006C80C(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  __int64 v3; // rdx
  __int64 result; // rax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v3 = a2 >> 1;
  if ( (unsigned __int64)(v3 - 1) <= 0x7FFFFFFE )
    return sub_18003FDE8(a1, v3, (__int64)a3, a3, va);
  result = 3221225485LL;
  if ( v3 )
    *a1 = 0;
  return result;
}
