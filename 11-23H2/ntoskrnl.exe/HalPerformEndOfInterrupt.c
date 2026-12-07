/*
 * XREFs of HalPerformEndOfInterrupt
 * Callers:
 *     HvlPerformEndOfInterrupt
 *     KiApcInterrupt
 *     KiChainedDispatch
 *     KiDpcInterrupt
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiIpiInterrupt
 *     KiSwInterrupt
 *     KxIsrLinkage
 * Callees:
 *     _guard_dispatch_icall
 *     HalpInterruptPerformDirectedEndOfInterrupt
 *     HalpInterruptServiceActiveBoth
 */

void __fastcall HalPerformEndOfInterrupt(__int64 a1)
{
  if ( a1 && *(_BYTE *)(a1 + 101) )
  {
    HalpInterruptServiceActiveBoth(a1);
  }
  HalPerformEndOfInterruptAtController();
  if ( HalpInterruptDirectedEoiModeEnabled )
  {
    HalpInterruptPerformDirectedEndOfInterrupt(a1);
  }
}
