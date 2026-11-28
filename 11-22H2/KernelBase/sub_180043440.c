/*
 * XREFs of sub_180043440 @ 0x180043440
 * Callers:
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 *     sub_1800432CC @ 0x1800432CC (sub_1800432CC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180043440(__int64 a1)
{
  RtlInitializeCriticalSectionEx((PRTL_CRITICAL_SECTION)a1, 0, 0);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return a1;
}
