/*
 * XREFs of ?RtlIntMult@@YAJHHPEAH@Z
 * Callers:
 *     I_MinAsn1ScanFrac
 * Callees:
 *     ?RtlLongLongToInt@@YAJ_JPEAH@Z
 */

__int64 __fastcall RtlIntMult(int a1, int a2, int *a3)
{
  return RtlLongLongToInt(a2 * (__int64)a1, a3);
}
