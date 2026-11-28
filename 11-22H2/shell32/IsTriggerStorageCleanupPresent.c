/*
 * XREFs of IsTriggerStorageCleanupPresent @ 0x1800FA9C4
 * Callers:
 *     ??R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAA@XZ @ 0x1802C5844 (--R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800F2250 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTriggerStorageCleanupPresent()
{
  char result; // al

  if ( dword_1808258A0 == 1 )
    return 1;
  if ( dword_1808258A0 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1808258A0 = 2;
  return result;
}
