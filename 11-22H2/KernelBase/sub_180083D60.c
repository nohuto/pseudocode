/*
 * XREFs of sub_180083D60 @ 0x180083D60
 * Callers:
 *     sub_18001ADE8 @ 0x18001ADE8 (sub_18001ADE8.c)
 *     sub_180155474 @ 0x180155474 (sub_180155474.c)
 *     sub_180155950 @ 0x180155950 (sub_180155950.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_180083D60(void *a1)
{
  BOOLEAN result; // al

  if ( a1 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  return result;
}
