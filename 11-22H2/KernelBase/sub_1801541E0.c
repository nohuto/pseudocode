/*
 * XREFs of sub_1801541E0 @ 0x1801541E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180152924 @ 0x180152924 (sub_180152924.c)
 *     sub_18015299C @ 0x18015299C (sub_18015299C.c)
 */

__int64 __fastcall sub_1801541E0(__int64 a1, int a2, unsigned int a3)
{
  if ( a3 )
  {
    if ( a2 )
    {
      if ( a2 != 3 )
        sub_180152924(a1, a3);
    }
    else
    {
      sub_18015299C(a1, a3);
    }
  }
  return a3;
}
