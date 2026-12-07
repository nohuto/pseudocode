/*
 * XREFs of RtlRegisterFeatureUsageProvider
 * Callers:
 *     <none>
 * Callees:
 *     CmFcManagerRegisterFeatureUsageProvider
 */

__int64 __fastcall RtlRegisterFeatureUsageProvider(__int64 a1, __int64 a2, char **a3)
{
  return CmFcManagerRegisterFeatureUsageProvider(a1, a1, a2, a3);
}
