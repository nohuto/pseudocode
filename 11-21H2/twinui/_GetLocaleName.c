/*
 * XREFs of _GetLocaleName @ 0x1800AAA80
 * Callers:
 *     _Getctype @ 0x1800AA30C (_Getctype.c)
 *     _Getcvt @ 0x1800AA3D4 (_Getcvt.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall GetLocaleName(int a1)
{
  wchar_t *result; // rax

  result = _wsetlocale(a1, 0LL);
  if ( result )
  {
    if ( *result != 67 || result[1] )
      return _wcsdup(result);
    else
      return 0LL;
  }
  return result;
}
