/*
 * XREFs of re2::ParseInteger @ 0x1802CD97C
 * Callers:
 *     re2::MaybeParseRepetition @ 0x1802CC8B8 (re2--MaybeParseRepetition.c)
 * Callees:
 *     <none>
 */

char __fastcall re2::ParseInteger(unsigned __int8 **a1, int *a2)
{
  int i; // edi
  int v5; // esi

  if ( !a1[1]
    || !(unsigned int)_o_isdigit(**a1)
    || (unsigned __int64)a1[1] >= 2 && **a1 == 48 && (unsigned int)_o_isdigit((*a1)[1]) )
  {
    return 0;
  }
  for ( i = 0; a1[1]; i = v5 + 2 * (5 * i - 24) )
  {
    v5 = **a1;
    if ( !(unsigned int)_o_isdigit(**a1) )
      break;
    if ( i >= 100000000 )
      return 0;
    ++*a1;
    --a1[1];
  }
  *a2 = i;
  return 1;
}
