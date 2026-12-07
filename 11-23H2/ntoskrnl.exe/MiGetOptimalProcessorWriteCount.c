/*
 * XREFs of MiGetOptimalProcessorWriteCount
 * Callers:
 *     MiInitializeZeroEngines
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetOptimalProcessorWriteCount(unsigned int a1, int a2)
{
  return *(unsigned int *)(*(_QWORD *)(376LL * a1 + qword_140C65B60 + 368) + 96LL * a2 + 108);
}
