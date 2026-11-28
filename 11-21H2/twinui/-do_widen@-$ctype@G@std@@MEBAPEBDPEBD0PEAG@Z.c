/*
 * XREFs of ?do_widen@?$ctype@G@std@@MEBAPEBDPEBD0PEAG@Z @ 0x180229AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Dowiden@?$ctype@G@std@@IEBAGD@Z @ 0x1802269A8 (-_Dowiden@-$ctype@G@std@@IEBAGD@Z.c)
 */

char *__fastcall std::ctype<unsigned short>::do_widen(__int64 a1, char *a2, char *a3, _WORD *a4)
{
  char *i; // rbx
  __int16 v8; // ax

  for ( i = a2; i != a3; ++a4 )
  {
    v8 = std::ctype<unsigned short>::_Dowiden(a1, *i++);
    *a4 = v8;
  }
  return i;
}
