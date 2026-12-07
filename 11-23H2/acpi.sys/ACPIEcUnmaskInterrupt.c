/*
 * XREFs of ACPIEcUnmaskInterrupt
 * Callers:
 *     ACPIEcGpioDpcRoutine
 *     ACPIEcServiceDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIVectorEnable
 */

__int64 __fastcall ACPIEcUnmaskInterrupt(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 805) )
  {
    return HalPrivateDispatchTable[61](*(unsigned int *)(a1 + 900), 2LL);
  }
  else
  {
    return ACPIVectorEnable(0LL, *(unsigned int **)(a1 + 72));
  }
}
