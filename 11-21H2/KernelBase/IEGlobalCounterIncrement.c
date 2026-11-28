/*
 * XREFs of IEGlobalCounterIncrement @ 0x18009C620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_18033A530);
}
