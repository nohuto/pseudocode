/*
 * XREFs of MiGetProcessorDomain
 * Callers:
 *     MiInitializeZeroingDomains
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetProcessorDomain(int a1)
{
  return *(unsigned int *)(KiProcessorBlock[a1] + 34872);
}
