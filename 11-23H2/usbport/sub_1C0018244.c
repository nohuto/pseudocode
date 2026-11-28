/*
 * XREFs of sub_1C0018244 @ 0x1C0018244
 * Callers:
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C0016E08 @ 0x1C0016E08 (sub_1C0016E08.c)
 * Callees:
 *     sub_1C00126A8 @ 0x1C00126A8 (sub_1C00126A8.c)
 */

NTSTATUS __fastcall sub_1C0018244(__int64 a1, __int64 a2)
{
  sub_1C00126A8(a1, *(_QWORD *)(a2 + 560));
  return KeWaitForSingleObject((PVOID)(a2 + 528), Suspended, 0, 0, 0LL);
}
