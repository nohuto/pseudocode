/*
 * XREFs of IppDereferenceLocalUnicastAddress @ 0x1C0170BD4
 * Callers:
 *     IppDadFailed @ 0x1C017DA68 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppDereferenceLocalUnicastAddress(__int64 a1)
{
  return IppDereferenceLocalAddress(a1);
}
