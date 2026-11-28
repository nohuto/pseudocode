/*
 * XREFs of sub_1800869B8 @ 0x1800869B8
 * Callers:
 *     sub_18006ED20 @ 0x18006ED20 (sub_18006ED20.c)
 *     sub_1800A90E0 @ 0x1800A90E0 (sub_1800A90E0.c)
 *     sub_1800A9278 @ 0x1800A9278 (sub_1800A9278.c)
 *     sub_1800A9328 @ 0x1800A9328 (sub_1800A9328.c)
 *     sub_1800A93A4 @ 0x1800A93A4 (sub_1800A93A4.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_1800869B8(void *a1)
{
  BOOLEAN result; // al

  if ( a1 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  return result;
}
