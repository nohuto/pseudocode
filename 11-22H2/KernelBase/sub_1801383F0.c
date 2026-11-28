/*
 * XREFs of sub_1801383F0 @ 0x1801383F0
 * Callers:
 *     sub_180138238 @ 0x180138238 (sub_180138238.c)
 * Callees:
 *     sub_1800739D4 @ 0x1800739D4 (sub_1800739D4.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 */

__int64 __fastcall sub_1801383F0(__int64 a1)
{
  void *v2; // rcx

  sub_1800739D4(a1);
  v2 = *(void **)(a1 + 264);
  *(_QWORD *)(a1 + 264) = 0LL;
  if ( v2 )
    sub_18008A718(v2);
  RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 200));
  return sub_180073A90((_QWORD *)(a1 + 8));
}
