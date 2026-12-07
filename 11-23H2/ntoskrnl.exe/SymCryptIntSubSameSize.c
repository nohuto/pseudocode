/*
 * XREFs of SymCryptIntSubSameSize
 * Callers:
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptFdefModInvGeneric
 *     SymCryptIntExtendedGcd
 * Callees:
 *     SymCryptFdefIntSubSameSize
 */

_BOOL8 __fastcall SymCryptIntSubSameSize(__int64 a1, __int64 a2, __int64 a3)
{
  return SymCryptFdefIntSubSameSize(a1, a2, a3);
}
