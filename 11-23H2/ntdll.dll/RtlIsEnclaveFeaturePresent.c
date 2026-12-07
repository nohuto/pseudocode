/*
 * XREFs of RtlIsEnclaveFeaturePresent
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

BOOLEAN RtlIsEnclaveFeaturePresent(ULONG FeatureMask)
{
  unsigned int v2; // eax
  BOOLEAN v3; // bl

  v2 = SharedUserData.EnclaveFeatureMask[(unsigned __int64)FeatureMask >> 8];
  v3 = _bittest((const int *)&v2, FeatureMask & 0x1F);
  if ( RtlGetCurrentServiceSessionId() && FeatureMask == 8 )
  {
    return 0;
  }
  return v3;
}
