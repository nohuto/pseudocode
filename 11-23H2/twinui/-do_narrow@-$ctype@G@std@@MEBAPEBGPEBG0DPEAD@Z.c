/*
 * XREFs of ?do_narrow@?$ctype@G@std@@MEBAPEBGPEBG0DPEAD@Z @ 0x18023DCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Donarrow@?$ctype@G@std@@IEBADGD@Z @ 0x18023BB0C (-_Donarrow@-$ctype@G@std@@IEBADGD@Z.c)
 */

wchar_t *__fastcall std::ctype<unsigned short>::do_narrow(__int64 a1, wchar_t *a2, wchar_t *a3, char a4, char *a5)
{
  wchar_t *i; // rbx

  for ( i = a2; i != a3; ++a5 )
    *a5 = std::ctype<unsigned short>::_Donarrow(a1, *i++, a4);
  return i;
}
