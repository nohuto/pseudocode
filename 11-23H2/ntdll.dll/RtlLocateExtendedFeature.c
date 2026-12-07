/*
 * XREFs of RtlLocateExtendedFeature
 * Callers:
 *     <none>
 * Callees:
 *     RtlLocateExtendedFeature2
 */

PVOID RtlLocateExtendedFeature(PCONTEXT_EX ContextEx, ULONG FeatureId, PULONG Length)
{
  return RtlLocateExtendedFeature2(ContextEx, FeatureId, &SharedUserData.XState, Length);
}
