/*
 * XREFs of VfKeCheckForChanges
 * Callers:
 *     VfInitVerifierComponents
 *     VfSettingsCheckForChanges
 * Callees:
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 */

void __fastcall VfKeCheckForChanges(char a1)
{
  PVOID Pool3; // rax
  PVOID v2; // rax

  if ( (a1 & 2) != 0 )
  {
    if ( !ViTrackIrqlQueue && VfVerifyMode >= 3 )
    {
      Pool3 = ExAllocatePool3(
                POOL_FLAG_NON_PAGED,
                56LL * (unsigned int)ViTrackIrqlQueueLength,
                'lqrI',
                &VfExtendedParameters,
                1u);
      if ( Pool3 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ViTrackIrqlQueue, (signed __int64)Pool3, 0LL) )
        {
          ExFreePoolWithTag(Pool3, 0);
        }
      }
    }
    if ( !VfKeCriticalRegionTraces )
    {
      v2 = ExAllocatePool3(
             POOL_FLAG_NON_PAGED,
             (unsigned __int64)(unsigned int)VfKeCriticalRegionTracesLength << 6,
             'RCfV',
             &VfExtendedParameters,
             1u);
      if ( v2 )
      {
        if ( _InterlockedCompareExchange64(
               (volatile signed __int64 *)&VfKeCriticalRegionTraces,
               (signed __int64)v2,
               0LL) )
        {
          ExFreePoolWithTag(v2, 0);
        }
      }
    }
  }
}
