/*
 * XREFs of sub_1801476E8 @ 0x1801476E8
 * Callers:
 *     sub_180081AE4 @ 0x180081AE4 (sub_180081AE4.c)
 *     sub_1800835FC @ 0x1800835FC (sub_1800835FC.c)
 *     sub_180170D48 @ 0x180170D48 (sub_180170D48.c)
 * Callees:
 *     <none>
 */

__int64 sub_1801476E8(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = -2147024774;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    a1[v5] = 0;
    return v4;
  }
  v4 = -2147024809;
  if ( a2 )
    *a1 = 0;
  return v4;
}
