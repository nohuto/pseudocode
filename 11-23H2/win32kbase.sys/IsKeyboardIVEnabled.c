/*
 * XREFs of IsKeyboardIVEnabled
 * Callers:
 *     NtMITSynthesizeKeyboardInput
 *     RIMInitialize
 * Callees:
 *     isChildPartition
 *     UseVelocityToEnableIV
 */

char __fastcall IsKeyboardIVEnabled(__int64 a1)
{
  __int64 v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( UseVelocityToEnableIV(a1) || isChildPartition(v1) && byte_1C02868E8 )
  {
    return 1;
  }
  return v2;
}
