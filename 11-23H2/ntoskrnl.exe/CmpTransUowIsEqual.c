/*
 * XREFs of CmpTransUowIsEqual
 * Callers:
 *     CmEqualTrans
 *     CmpSearchForTrans
 * Callees:
 *     RtlCompareMemory
 */

bool __fastcall CmpTransUowIsEqual(const void *a1, const void *a2)
{
  return RtlCompareMemory(a1, a2, 0x10uLL) == 16;
}
