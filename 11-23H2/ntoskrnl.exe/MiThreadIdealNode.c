/*
 * XREFs of MiThreadIdealNode
 * Callers:
 *     MiGetLargePagesForSystemMapping
 * Callees:
 *     <none>
 */

__int64 MiThreadIdealNode()
{
  return *(unsigned int *)(KiProcessorBlock[KeGetCurrentThread()->IdealProcessor] + 33364);
}
