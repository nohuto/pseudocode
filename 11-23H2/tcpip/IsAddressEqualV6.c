/*
 * XREFs of IsAddressEqualV6 @ 0x1C0270C4C
 * Callers:
 *     IsTrafficMatchV6 @ 0x1C0270C7C (IsTrafficMatchV6.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAddressEqualV6(const void *a1, const void *a2)
{
  return RtlCompareMemory(a1, a2, 0x10uLL) == 16;
}
