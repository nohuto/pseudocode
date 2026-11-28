/*
 * XREFs of IsBackslash @ 0x180068310
 * Callers:
 *     PathCchAppendEx @ 0x180040DC0 (PathCchAppendEx.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsBackslash(__int16 a1)
{
  return a1 == 92;
}
