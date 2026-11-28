/*
 * XREFs of FllCleanupClientContext @ 0x1C01BA7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FllCleanupClientContext(_QWORD *a1)
{
  *(_QWORD *)(a1[5] + 216LL) = 0LL;
  ExFreePoolWithTag(a1, 0);
}
