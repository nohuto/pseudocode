/*
 * XREFs of MinCryptHashMemory
 * Callers:
 *     MinCrypK_HashMemory
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     HashpHashMemory
 */

__int64 __fastcall MinCryptHashMemory(__int32 a1, __int64 a2, __int64 a3, _OWORD *a4, int *a5)
{
  return HashpHashMemory(a1, 1u, a3, a4, a5);
}
