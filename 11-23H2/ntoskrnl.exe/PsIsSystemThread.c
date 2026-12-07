/*
 * XREFs of PsIsSystemThread
 * Callers:
 *     IopAllocRealFileObject
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall PsIsSystemThread(PETHREAD Thread)
{
  return (Thread->MiscFlags & 0x400) != 0;
}
