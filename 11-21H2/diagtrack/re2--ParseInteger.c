/*
 * XREFs of re2::ParseInteger @ 0x180291D6C
 * Callers:
 *     re2::MaybeParseRepetition @ 0x180290D14 (re2--MaybeParseRepetition.c)
 * Callees:
 *     <none>
 */

char __fastcall re2::ParseInteger(unsigned __int8 **a1, int *a2)
{
  int v4; // edi
  int v5; // ebp

  if ( !a1[1]
    || !(unsigned int)_o_isdigit(**a1)
    || (unsigned __int64)a1[1] >= 2 && **a1 == 48 && (unsigned int)_o_isdigit((*a1)[1]) )
  {
    return 0;
  }
  v4 = 0;
  while ( a1[1] )
  {
    v5 = **a1;
    if ( !(unsigned int)_o_isdigit(**a1) )
      break;
    if ( v4 >= 100000000 )
      return 0;
    ++*a1;
    v4 = v5 + 2 * (v4 + 4 * (v4 - 6));
    --a1[1];
  }
  *a2 = v4;
  return 1;
}
