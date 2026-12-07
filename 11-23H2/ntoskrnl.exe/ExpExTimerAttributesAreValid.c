/*
 * XREFs of ExpExTimerAttributesAreValid
 * Callers:
 *     ExAllocateTimerInternal2
 *     NtCreateTimer2
 * Callees:
 *     <none>
 */

bool __fastcall ExpExTimerAttributesAreValid(int a1)
{
  return (a1 & 0x8000000E) == a1 && ((a1 & 6) == 0 || (a1 & 8) == 0);
}
