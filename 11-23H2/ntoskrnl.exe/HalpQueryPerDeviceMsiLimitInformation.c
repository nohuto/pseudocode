/*
 * XREFs of HalpQueryPerDeviceMsiLimitInformation
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpQueryPerDeviceMsiLimitInformation(_WORD *a1)
{
  *a1 = HalpInterruptPerDeviceMsiLimit;
  return 0LL;
}
