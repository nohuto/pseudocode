/*
 * XREFs of sub_180068348 @ 0x180068348
 * Callers:
 *     sub_180005334 @ 0x180005334 (sub_180005334.c)
 *     sub_180041E5C @ 0x180041E5C (sub_180041E5C.c)
 *     sub_1800435C8 @ 0x1800435C8 (sub_1800435C8.c)
 *     sub_180073760 @ 0x180073760 (sub_180073760.c)
 *     sub_18008759C @ 0x18008759C (sub_18008759C.c)
 *     sub_1800E2CDC @ 0x1800E2CDC (sub_1800E2CDC.c)
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 *     sub_1800EFBC0 @ 0x1800EFBC0 (sub_1800EFBC0.c)
 *     sub_1800F03A8 @ 0x1800F03A8 (sub_1800F03A8.c)
 *     sub_1800F0518 @ 0x1800F0518 (sub_1800F0518.c)
 *     sub_1800F0570 @ 0x1800F0570 (sub_1800F0570.c)
 *     sub_180138F90 @ 0x180138F90 (sub_180138F90.c)
 *     sub_180139220 @ 0x180139220 (sub_180139220.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180068348(__int64 a1)
{
  if ( !*(_BYTE *)a1 )
    RtlSetLastWin32Error(*(_DWORD *)(a1 + 4));
}
