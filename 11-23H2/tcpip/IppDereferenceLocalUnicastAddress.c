/*
 * XREFs of IppDereferenceLocalUnicastAddress @ 0x1C017F124
 * Callers:
 *     IppDadFailed @ 0x1C018BFE4 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppDereferenceLocalUnicastAddress(__int64 a1)
{
  return IppDereferenceLocalAddress(a1);
}
