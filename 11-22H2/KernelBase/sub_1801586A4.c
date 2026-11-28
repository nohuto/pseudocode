/*
 * XREFs of sub_1801586A4 @ 0x1801586A4
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800B8268 @ 0x1800B8268 (sub_1800B8268.c)
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 *     sub_1800B8780 @ 0x1800B8780 (sub_1800B8780.c)
 * Callees:
 *     sub_180158704 @ 0x180158704 (sub_180158704.c)
 */

PVOID __fastcall sub_1801586A4(PVOID *a1, PVOID a2)
{
  PVOID result; // rax

  result = *a1;
  if ( *a1 != a2 )
  {
    if ( result )
      sub_180158704(*a1);
    *a1 = a2;
    return a2;
  }
  return result;
}
