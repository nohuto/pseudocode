/*
 * XREFs of sub_1C003357C @ 0x1C003357C
 * Callers:
 *     sub_1C00035C4 @ 0x1C00035C4 (sub_1C00035C4.c)
 *     sub_1C0009A00 @ 0x1C0009A00 (sub_1C0009A00.c)
 *     sub_1C00324B0 @ 0x1C00324B0 (sub_1C00324B0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C003357C(_QWORD *a1)
{
  bool result; // al

  result = 0;
  if ( *a1 )
    return a1[1] != 0LL;
  return result;
}
