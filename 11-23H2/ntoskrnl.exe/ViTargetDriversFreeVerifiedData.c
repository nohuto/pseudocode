/*
 * XREFs of ViTargetDriversFreeVerifiedData
 * Callers:
 *     VfTargetDriversDisableVerifier
 *     VfTargetDriversEnableVerifier
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall ViTargetDriversFreeVerifiedData(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'DVfV');
  }
}
