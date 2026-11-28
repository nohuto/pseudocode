/*
 * XREFs of IppDereferenceLocalUnicastAddress @ 0x1C017E464
 * Callers:
 *     IppDadFailed @ 0x1C018B284 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppDereferenceLocalUnicastAddress(__int64 a1)
{
  return IppDereferenceLocalAddress(a1);
}
