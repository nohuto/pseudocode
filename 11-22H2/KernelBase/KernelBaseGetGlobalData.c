/*
 * XREFs of KernelBaseGetGlobalData @ 0x180079860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG *KernelBaseGetGlobalData()
{
  return &Flags;
}
