/*
 * XREFs of DxgkTestEndTest
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DxgkTestEndTest(__int64 a1)
{
  qword_1C0140400 = 0LL;
  ExReleasePushLockExclusiveEx(&qword_1C01410B8, 0);
  *(_QWORD *)(a1 + 8) = 0LL;
}
