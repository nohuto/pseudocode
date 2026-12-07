/*
 * XREFs of HalpAcpiDetectPiix4Work
 * Callers:
 *     <none>
 * Callees:
 *     HalpMmAllocCtxFree
 *     HalpPiix4Detect
 */

__int16 __fastcall HalpAcpiDetectPiix4Work(__int64 a1)
{
  HalpMmAllocCtxFree(a1, a1);
  return HalpPiix4Detect(1u);
}
