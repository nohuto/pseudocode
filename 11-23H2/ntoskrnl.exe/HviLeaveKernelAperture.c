/*
 * XREFs of HviLeaveKernelAperture
 * Callers:
 *     HviCopyMemory
 *     HviCopyMemoryNonTemporal
 * Callees:
 *     HvipApertureDirectHypercall
 *     HvipApertureVmfuncSwitchEptp
 */

void HviLeaveKernelAperture()
{
  if ( !byte_140C0DC60 )
  {
    if ( byte_140D1C1EE )
    {
      HvipApertureVmfuncSwitchEptp(0LL);
    }
    else
    {
      HvipApertureDirectHypercall(6LL, 0LL);
    }
  }
  _mm_lfence();
  _enable();
}
