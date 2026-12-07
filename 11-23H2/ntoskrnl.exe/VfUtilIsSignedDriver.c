/*
 * XREFs of VfUtilIsSignedDriver
 * Callers:
 *     ViMiscEnforceRule
 * Callees:
 *     VfUtilGetSigningLevel
 */

bool __fastcall VfUtilIsSignedDriver(unsigned __int64 a1)
{
  char SigningLevel; // al

  SigningLevel = VfUtilGetSigningLevel(a1);
  return SigningLevel == 12 || SigningLevel == 8;
}
