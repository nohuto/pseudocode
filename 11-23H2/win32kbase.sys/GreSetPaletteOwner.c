/*
 * XREFs of GreSetPaletteOwner
 * Callers:
 *     <none>
 * Callees:
 *     HmgSetOwner
 */

__int64 __fastcall GreSetPaletteOwner(struct HOBJ__ *a1, unsigned int a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( a1 != *(struct HOBJ__ **)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 3168LL) + 120LL) )
  {
    return (unsigned int)HmgSetOwner(a1, a2, 8);
  }
  return v4;
}
