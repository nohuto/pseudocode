/*
 * XREFs of ACPIEcMaskInterrupt
 * Callers:
 *     ACPIEcGpioServiceRoutine
 *     ACPIEcServiceDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIVectorDisable
 */

__int64 __fastcall ACPIEcMaskInterrupt(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 805) )
  {
    return HalPrivateDispatchTable[60](*(unsigned int *)(a1 + 900), 1LL);
  }
  else
  {
    return ACPIVectorDisable(0LL, *(unsigned int **)(a1 + 72));
  }
}
