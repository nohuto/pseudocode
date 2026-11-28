/*
 * XREFs of IsIoRingOpSupported @ 0x18013D020
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013BE90 @ 0x18013BE90 (sub_18013BE90.c)
 *     sub_18013C620 @ 0x18013C620 (sub_18013C620.c)
 */

_BOOL8 __fastcall IsIoRingOpSupported(__int64 a1, unsigned int a2)
{
  return (int)sub_18013C620(a1) >= 0 && sub_18013BE90(a1, a2);
}
