/*
 * XREFs of SymCryptSizeofEckeyFromCurve
 * Callers:
 *     SymCryptEckeyAllocate
 *     SymCryptEckeyWipe
 * Callees:
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptSizeofEckeyFromCurve(__int64 a1)
{
  int v2; // eax
  int v3; // ebx

  v2 = SymCryptEcurveDigitsofScalarMultiplier(a1);
  v3 = SymCryptSizeofIntFromDigits(v2);
  return v3 + (unsigned int)SymCryptSizeofEcpointFromCurve(a1) + 64;
}
