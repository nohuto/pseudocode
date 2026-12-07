/*
 * XREFs of atoi
 * Callers:
 *     HalpMiscGetParameters
 *     KiInitializeBootStructures
 *     MinAsn1DecodeGeneralizedTime
 *     MinAsn1DecodeUtcTime
 * Callees:
 *     atol
 */

int __cdecl atoi(const char *Str)
{
  return atol(Str);
}
