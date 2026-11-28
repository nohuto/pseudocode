/*
 * XREFs of sub_1801537B8 @ 0x1801537B8
 * Callers:
 *     sub_1800170A8 @ 0x1800170A8 (sub_1800170A8.c)
 *     sub_180017C00 @ 0x180017C00 (sub_180017C00.c)
 *     sub_180018DC8 @ 0x180018DC8 (sub_180018DC8.c)
 *     sub_180019458 @ 0x180019458 (sub_180019458.c)
 *     sub_1800196E0 @ 0x1800196E0 (sub_1800196E0.c)
 *     sub_180019D10 @ 0x180019D10 (sub_180019D10.c)
 *     sub_18001BFF8 @ 0x18001BFF8 (sub_18001BFF8.c)
 *     sub_18005EF80 @ 0x18005EF80 (sub_18005EF80.c)
 *     sub_18006E398 @ 0x18006E398 (sub_18006E398.c)
 *     sub_18006F484 @ 0x18006F484 (sub_18006F484.c)
 *     sub_18006F900 @ 0x18006F900 (sub_18006F900.c)
 *     sub_180080754 @ 0x180080754 (sub_180080754.c)
 *     sub_1800A7380 @ 0x1800A7380 (sub_1800A7380.c)
 *     sub_1800A775C @ 0x1800A775C (sub_1800A775C.c)
 *     sub_180153B28 @ 0x180153B28 (sub_180153B28.c)
 *     sub_1801540B4 @ 0x1801540B4 (sub_1801540B4.c)
 *     sub_180154B14 @ 0x180154B14 (sub_180154B14.c)
 *     sub_180155950 @ 0x180155950 (sub_180155950.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_1801537B8(PVOID *a1)
{
  BOOLEAN result; // al

  if ( *a1 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a1);
  return result;
}
