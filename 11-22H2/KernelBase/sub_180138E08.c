/*
 * XREFs of sub_180138E08 @ 0x180138E08
 * Callers:
 *     sub_180138994 @ 0x180138994 (sub_180138994.c)
 * Callees:
 *     sub_1800437F0 @ 0x1800437F0 (sub_1800437F0.c)
 */

wchar_t *sub_180138E08(wchar_t *a1, wchar_t *a2, const wchar_t *a3, ...)
{
  unsigned __int64 v4; // rdx
  wchar_t *v5; // rbx
  __int64 v6; // rax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  v4 = a2 - a1;
  v5 = a1;
  if ( v4 )
  {
    if ( v4 > 0x7FFFFFFF )
      *a1 = 0;
    else
      sub_1800437F0(a1, v4, (__int64)a3, a3, va);
  }
  if ( a2 != v5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    v5 += v6;
  }
  return v5;
}
