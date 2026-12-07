/*
 * XREFs of VfPendingCheckForChanges
 * Callers:
 *     VfInitVerifierComponents
 *     VfSettingsCheckForChanges
 * Callees:
 *     ExAllocatePool3
 */

void __fastcall VfPendingCheckForChanges(__int16 a1)
{
  if ( (a1 & 0x200) != 0 && !VfForcedPendingLog )
  {
    if ( (unsigned int)VfForcedPendingLogLength > 0x100000 )
    {
      VfForcedPendingLogLength = 0x100000;
    }
    VfForcedPendingLog = (__int64)ExAllocatePool3(
                                    POOL_FLAG_NON_PAGED,
                                    (unsigned __int64)(unsigned int)VfForcedPendingLogLength << 9,
                                    'PFfV',
                                    &VfExtendedParameters,
                                    1u);
  }
}
