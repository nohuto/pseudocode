/*
 * XREFs of AddToOrUpdateAttributesList @ 0x1801904B8
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

void __fastcall AddToOrUpdateAttributesList(_QWORD *a1, __int64 a2, unsigned int *a3, __int64 a4, int a5, __int64 a6)
{
  a1[4] = 0LL;
  a1[1] = 131096LL;
  a1[2] = 40LL;
  a1[3] = a6;
  BasepAddToOrUpdateAttributesList((__int64)a1, 1u, a2, a3);
}
