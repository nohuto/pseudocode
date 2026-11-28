/*
 * XREFs of sub_18001AAA0 @ 0x18001AAA0
 * Callers:
 *     sub_1800175F4 @ 0x1800175F4 (sub_1800175F4.c)
 *     sub_180017FA8 @ 0x180017FA8 (sub_180017FA8.c)
 *     sub_180153CFC @ 0x180153CFC (sub_180153CFC.c)
 *     sub_180153E54 @ 0x180153E54 (sub_180153E54.c)
 *     sub_180160F64 @ 0x180160F64 (sub_180160F64.c)
 * Callees:
 *     <none>
 */

__int64 sub_18001AAA0(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
{
  unsigned __int64 v4; // rsi
  unsigned int v5; // edi
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, a3);
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    v5 = -1073741811;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v4 = a2 - 1;
    v5 = 0;
    v6 = vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      v5 = -2147483643;
      goto LABEL_5;
    }
    if ( v6 == v4 )
LABEL_5:
      a1[v4] = 0;
  }
  return v5;
}
