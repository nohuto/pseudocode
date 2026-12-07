/*
 * XREFs of HviEnterKernelAperture
 * Callers:
 *     HviCopyMemory
 *     HviCopyMemoryNonTemporal
 * Callees:
 *     HvipApertureDetectParameters
 *     HvipApertureDirectHypercall
 *     HvipApertureVmfuncSwitchEptp
 */

void HviEnterKernelAperture()
{
  if ( !byte_140D1C1ED )
  {
    HvipApertureDetectParameters();
  }
  _disable();
  if ( !byte_140C0DC60 )
  {
    if ( byte_140D1C1EE )
    {
      HvipApertureVmfuncSwitchEptp(1LL);
    }
    else
    {
      HvipApertureDirectHypercall(6LL, 1LL);
    }
  }
}
