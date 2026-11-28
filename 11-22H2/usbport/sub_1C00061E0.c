/*
 * XREFs of sub_1C00061E0 @ 0x1C00061E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 */

__int64 __fastcall sub_1C00061E0(__int64 a1, _IRP *a2)
{
  void *v3; // rbx

  v3 = (void *)sub_1C0007950(a1, a2);
  PoStartNextPowerIrp(a2);
  sub_1C0013100(v3);
  return 0LL;
}
