/*
 * XREFs of MmKernelVerifierEnabled
 * Callers:
 *     VerifierExFreePool
 *     VerifierExFreePoolWithTag
 * Callees:
 *     <none>
 */

__int64 MmKernelVerifierEnabled()
{
  return ((unsigned int)MiFlags >> 1) & 1;
}
