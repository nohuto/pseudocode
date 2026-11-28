/*
 * XREFs of ?FallsWithin@@YA_NMMM@Z @ 0x1801E39CA
 * Callers:
 *     ?Intersects@@YA_NPEBURECTF@@0@Z @ 0x1801E3AD6 (-Intersects@@YA_NPEBURECTF@@0@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall FallsWithin(float a1, float a2, float a3)
{
  bool v3; // cf

  if ( a3 <= a2 )
  {
    if ( a1 < a3 )
      return 0LL;
    v3 = a2 < a1;
  }
  else
  {
    if ( a1 < a2 )
      return 0LL;
    v3 = a3 < a1;
  }
  return !v3;
}
