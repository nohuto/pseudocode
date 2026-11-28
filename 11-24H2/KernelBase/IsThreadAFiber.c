/*
 * XREFs of IsThreadAFiber @ 0x1800B6950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsThreadAFiber()
{
  unsigned int v0; // eax

  LOWORD(v0) = NtCurrentTeb()->SameTebFlags;
  return (v0 >> 2) & 1;
}
